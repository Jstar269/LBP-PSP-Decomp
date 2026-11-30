#!/usr/bin/env python3
"""Tests for the cross-title SDK fingerprint catalogue (lbpfingerprint.py). Synthetic code only, no game data."""
from __future__ import annotations

import argparse
import contextlib
import hashlib
import io
import json
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpclone as C  # noqa: E402
import lbpfingerprint as F  # noqa: E402


def i_type(op: int, rs: int, rt: int, imm: int) -> int:
    return (op << 26) | (rs << 21) | (rt << 16) | (imm & 0xFFFF)


def jal(target: int) -> int:
    return (3 << 26) | ((target >> 2) & 0x03FFFFFF)


SP, RA, A0, A1, V0 = 29, 31, 4, 5, 2
JR_RA = (RA << 21) | 0x08
NOP = 0


def function(hi: int, lo: int, callee: int, frame: int = 16) -> list[int]:
    """A small SDK-style leaf caller: frame, a global's address built with lui/addiu, a call, a load, a branch."""
    return [
        i_type(0x09, SP, SP, -frame),          # addiu sp, sp, -frame
        i_type(0x2B, SP, RA, frame - 4),       # sw    ra, frame-4(sp)
        i_type(0x0F, 0, A0, hi),               # lui   a0, %hi(global)
        i_type(0x09, A0, A0, lo),              # addiu a0, a0, %lo(global)
        jal(callee),                           # jal   callee
        NOP,
        i_type(0x23, V0, A1, 0x10),            # lw    a1, 16(v0)
        i_type(0x04, A1, 0, 2),                # beq   a1, zero, +2
        NOP,
        i_type(0x23, SP, RA, frame - 4),       # lw    ra, frame-4(sp)
        JR_RA,                                 # jr    ra
        i_type(0x09, SP, SP, frame),           # addiu sp, sp, frame
    ]


def code(ws: list[int]) -> bytes:
    return b"".join(w.to_bytes(4, "little") for w in ws)


# Two "objects" holding the same function linked at different addresses: only the relocated fields differ.
OBJECT_A = function(hi=0x0012, lo=0x3450, callee=0x00089ABC)
OBJECT_B = function(hi=0x0034, lo=-0x10, callee=0x0001F000)
# A third with one changed instruction (a larger frame slot for ra).
OBJECT_C = list(OBJECT_A)
OBJECT_C[1] = i_type(0x2B, SP, RA, 8)

# The fixture shared with hst-decomp (the same bytes at the same path there, pinned by the same digest in its
# tools/test_hstfingerprint.py): synthetic streams and their fingerprints under every masking both projects read.
FIXTURE = Path(__file__).resolve().parent / "testdata" / "clone-analyse-masking.json"
FIXTURE_SHA256 = "34c917c2e392a4e0b7cc1ca80fc266f97dad57eef9e582b5dbff1fa9e9cc9b3e"


def fixture() -> dict:
    return json.loads(FIXTURE.read_text(encoding="ascii"))


def stream_words(stream: dict) -> list[int]:
    return [int(word, 16) for word, _text in stream["words"]]


class AcceptanceTests(unittest.TestCase):
    """Issue #7: equal fingerprints for code that differs only in relocated addresses, none for a changed insn."""

    def test_relocated_copies_have_equal_fingerprints(self) -> None:
        self.assertNotEqual(code(OBJECT_A), code(OBJECT_B))
        for masking in F.MASKINGS:
            self.assertEqual(F.fingerprint(code(OBJECT_A), masking), F.fingerprint(code(OBJECT_B), masking))

    def test_one_changed_instruction_does_not_match(self) -> None:
        self.assertEqual(F.fingerprint(code(OBJECT_A))[0], F.fingerprint(code(OBJECT_C))[0])
        self.assertNotEqual(F.fingerprint(code(OBJECT_A)), F.fingerprint(code(OBJECT_C)))

    def test_fingerprint_is_the_in_title_clone_signature(self) -> None:
        sig, _refs = C.analyse(OBJECT_A)
        self.assertEqual(F.fingerprint(code(OBJECT_A)), (len(sig), F.signature_sha256(sig)))


class SharedFixtureTests(unittest.TestCase):
    """Issue #58: one masking version that both projects compute alike, after hst-decomp #88 changed the masking."""

    def test_fixture_is_the_file_shared_with_hst(self) -> None:
        self.assertEqual(hashlib.sha256(FIXTURE.read_bytes()).hexdigest(), FIXTURE_SHA256)

    def test_the_maskings_read_are_the_fixtures(self) -> None:
        self.assertEqual(fixture()["maskings"], list(F.MASKINGS))
        self.assertEqual(F.MASKING, "clone-analyse.v2")

    def test_every_masking_gives_the_shared_fingerprints(self) -> None:
        for stream in fixture()["streams"]:
            for masking, expected in stream["fingerprints"].items():
                with self.subTest(stream=stream["name"], masking=masking):
                    self.assertEqual(F.fingerprint(code(stream_words(stream)), masking),
                                     (expected["instructions"], expected["masked_sha256"]))

    def test_v2_is_lbpclone_analyse(self) -> None:
        for stream in fixture()["streams"]:
            ws = stream_words(stream)
            self.assertEqual(F.masked_signature(ws), C.analyse(ws)[0], stream["name"])

    def test_the_masking_change_needs_its_own_version(self) -> None:
        differ = {s["name"] for s in fixture()["streams"]
                  if s["fingerprints"][F.MASKING_V1] != s["fingerprints"][F.MASKING]}
        self.assertEqual(differ, {"branch-likely-on-high-half", "cop1-format-field", "ext-writes-rt", "ll-writes-rt",
                                  "cfc1-writes-rt", "jal-writes-ra"})

    def test_unknown_masking_is_refused(self) -> None:
        with self.assertRaises(ValueError):
            F.masked_signature(OBJECT_A, "clone-analyse.v3")


def images() -> dict[str, tuple[int, bytes]]:
    """Synthetic module images: name -> (base address, bytes)."""
    return {"EBOOT.BIN": (0x00010000, code([NOP] * 4 + OBJECT_A + OBJECT_C))}


def code_of(module: str, start: int, end: int) -> bytes:
    base, data = images()[module]
    return data[start - base:end - base]


PROOFS = [
    {"module": "EBOOT.BIN", "start": "0x00010010", "end": "0x00010040", "symbol": "FUN_00010010",
     "source": "src/eboot/sdk_thing_00010010.c", "cc": "gcc171-O2", "status": "EXACT"},
    {"module": "EBOOT.BIN", "start": "0x00010040", "end": "0x00010070", "symbol": "FUN_00010040",
     "source": "src/eboot/FUN_00010040.cpp", "cc": "mwcc219", "status": "EXACT"},
]


class CatalogueTests(unittest.TestCase):
    def catalogue(self) -> dict:
        return F.build_catalogue(PROOFS, code_of, lambda path: "CC0-1.0", project="title-a")

    def test_export_lists_identities_only(self) -> None:
        cat = self.catalogue()
        self.assertEqual((cat["format"], cat["masking"], cat["project"]), (F.FORMAT, F.MASKING, "title-a"))
        self.assertEqual(len(cat["entries"]), 2)
        for e in cat["entries"]:
            self.assertEqual(set(e), set(F.ENTRY_KEYS))
            self.assertEqual(e["instructions"], 12)
        by_source = {e["source"]: e for e in cat["entries"]}
        self.assertEqual(by_source["src/eboot/sdk_thing_00010010.c"]["masked_sha256"], F.fingerprint(code(OBJECT_A))[1])
        self.assertEqual(by_source["src/eboot/sdk_thing_00010010.c"]["start"], "0x00010010")
        # no code, signature words or relocation targets are carried
        text = json.dumps(cat)
        self.assertNotIn("sig", text)
        self.assertNotIn(code(OBJECT_A).hex()[:16], text)

    def test_round_trip_and_validation(self) -> None:
        cat = self.catalogue()
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "cat.json"
            path.write_text(json.dumps(cat), encoding="utf-8")
            self.assertEqual(F.read_catalogue(path), cat)
        self.assertEqual(F.validate_catalogue({**cat, "masking": "clone-analyse.v1"})["masking"], "clone-analyse.v1")
        for broken in ({**cat, "format": "other"}, {**cat, "masking": "other-v9"},
                       {**cat, "masking": "clone-analyse.v3"},
                       {**cat, "entries": [{**cat["entries"][0], "masked_sha256": "xyz"}]},
                       {**cat, "entries": [{k: v for k, v in cat["entries"][0].items() if k != "licence"}]}):
            with self.assertRaises(ValueError):
                F.validate_catalogue(broken)

    def test_lookup_proposes_the_relocated_copy_and_not_the_changed_one(self) -> None:
        cat = F.build_catalogue(PROOFS[:1], code_of, lambda path: "CC0-1.0", project="title-a")
        targets = [("EBOOT.BIN", 0x00200000, 0x00200030, OBJECT_B),
                   ("EBOOT.BIN", 0x00300000, 0x00300030, OBJECT_C)]
        rows = F.propose(targets, [cat])
        self.assertEqual([r["start"] for r in rows], ["0x00200000"])
        self.assertEqual(rows[0]["masking"], F.MASKING)
        self.assertEqual(rows[0]["exemplar"], {"project": "title-a", "source": "src/eboot/sdk_thing_00010010.c",
                                               "licence": "CC0-1.0", "module": "EBOOT.BIN", "start": "0x00010010",
                                               "cc": "gcc171-O2"})
        self.assertFalse(rows[0]["covered"])
        rows = F.propose(targets, [cat], covered={("EBOOT.BIN", 0x00200000)})
        self.assertTrue(rows[0]["covered"])

    def test_short_functions_are_not_proposed(self) -> None:
        stub = [JR_RA, NOP]
        cat = F.build_catalogue([{**PROOFS[0], "end": "0x00010018"}],
                                lambda m, s, e: code(stub), lambda path: "CC0-1.0")
        targets = [("EBOOT.BIN", 0x00200000, 0x00200008, stub)]
        self.assertEqual(F.propose(targets, [cat]), [])
        self.assertEqual(len(F.propose(targets, [cat], min_instructions=2)), 1)


class SharedFormatTests(unittest.TestCase):
    """The writer emits clone-analyse.v2; the reader takes v1 and v2 catalogues, each with its own masking."""

    def streams(self) -> list[dict]:
        return fixture()["streams"]

    def proofs_and_image(self) -> tuple[list[dict], dict[tuple[int, int], bytes]]:
        proofs, image, at = [], {}, 0x00100000
        for s in self.streams():
            ws = stream_words(s)
            end = at + 4 * len(ws)
            image[(at, end)] = code(ws)
            proofs.append({"module": "EBOOT.BIN", "start": f"0x{at:08x}", "end": f"0x{end:08x}",
                           "source": f"src/eboot/{s['name'].replace('-', '_')}_{at:08x}.c", "cc": "gcc171-O2"})
            at = end
        return proofs, image

    def fixture_catalogue(self, masking: str) -> dict:
        """The catalogue either project writes for the fixture's streams, its fingerprints taken from the fixture."""
        proofs, _image = self.proofs_and_image()
        entries = [{**s["fingerprints"][masking], "source": p["source"], "licence": "CC0-1.0", "module": "EBOOT.BIN",
                    "start": p["start"], "cc": "gcc171-O2"} for s, p in zip(self.streams(), proofs)]
        entries.sort(key=lambda e: (e["masked_sha256"], e["instructions"], e["source"]))
        return {"format": F.FORMAT, "masking": masking, "project": "title-b", "entries": entries}

    def test_export_writes_the_shared_v2_catalogue(self) -> None:
        proofs, image = self.proofs_and_image()
        cat = F.build_catalogue(proofs, lambda m, s, e: image[(s, e)], lambda path: "CC0-1.0", project="title-b")
        self.assertEqual(cat, self.fixture_catalogue(F.MASKING))

    def test_lookup_reads_v1_and_v2_catalogues_each_with_its_masking(self) -> None:
        proofs, _image = self.proofs_and_image()
        source = {s["name"]: p["source"] for s, p in zip(self.streams(), proofs)}
        start = {s["name"]: f"0x{0x00400000 + 0x100 * i:08x}" for i, s in enumerate(self.streams())}
        targets = [("EBOOT.BIN", int(start[s["name"]], 16), int(start[s["name"]], 16) + 4 * len(stream_words(s)),
                    stream_words(s)) for s in self.streams()]
        # every stream finds its own entry, and the two leaf callers (relocated copies) each other's too
        expected = {(start[name], source[name]) for name in source}
        expected |= {(start["leaf-caller"], source["leaf-caller-relocated"]),
                     (start["leaf-caller-relocated"], source["leaf-caller"])}
        for masking in F.MASKINGS:
            cat = F.validate_catalogue(json.loads(json.dumps(self.fixture_catalogue(masking))))
            rows = F.propose(targets, [cat])
            with self.subTest(masking=masking):
                self.assertEqual({r["masking"] for r in rows}, {masking})
                self.assertEqual({(r["start"], r["exemplar"]["source"]) for r in rows}, expected)
                self.assertEqual(len(rows), len(expected))

    def test_a_v1_fingerprint_is_never_compared_under_v2(self) -> None:
        v1 = self.fixture_catalogue(F.MASKING_V1)
        mislabelled = {**v1, "masking": F.MASKING}
        targets = [("EBOOT.BIN", 0x00400000, 0x00400000 + 4 * len(stream_words(s)), stream_words(s))
                   for s in self.streams() if s["name"] == "cop1-format-field"]
        self.assertEqual(len(F.propose(targets, [v1])), 1)
        self.assertEqual(F.propose(targets, [mislabelled]), [])


class LookupCommandTests(unittest.TestCase):
    """`lookup` fingerprints this title's own words (not lbpclone's signature) with each catalogue's masking."""

    def test_lookup_command_proposes_from_a_v1_and_a_v2_catalogue(self) -> None:
        stream = next(s for s in fixture()["streams"] if s["name"] == "cop1-format-field")
        ws = stream_words(stream)
        base = 0x00010000
        data = code([NOP] * 4 + ws)
        start, end = base + 16, base + 16 + 4 * len(ws)
        ledger = {"modules": [{"name": "EBOOT.BIN", "functions": [
            {"start": start, "end": end, "boundary_status": "reviewed"}]}]}
        with tempfile.TemporaryDirectory() as tmp:
            campaign, root = Path(tmp) / "campaign", Path(tmp) / "repo"
            (campaign / "ledger").mkdir(parents=True)
            (campaign / "ledger" / "campaign.json").write_text(json.dumps(ledger), encoding="utf-8")
            (root / "src").mkdir(parents=True)
            paths = []
            for masking in F.MASKINGS:
                fp = stream["fingerprints"][masking]
                cat = {"format": F.FORMAT, "masking": masking, "project": f"title-{masking[-2:]}",
                       "entries": [{**fp, "source": "src/eboot/x_00100000.c", "licence": "CC0-1.0",
                                    "module": "EBOOT.BIN", "start": "0x00100000", "cc": "gcc171-O2"}]}
                paths.append(Path(tmp) / f"{masking}.json")
                paths[-1].write_text(json.dumps(cat), encoding="utf-8")
            out = io.StringIO()
            # CAMPAIGN is a lazy module attribute (it reads the configuration): set it in the module's namespace
            with mock.patch.dict(F.M.__dict__, {"CAMPAIGN": campaign}), mock.patch.object(F, "ROOT", root), \
                    mock.patch.object(F.M, "module_bytes",
                                      lambda cache, module: (data, {"file_offset": 0, "start": base})), \
                    contextlib.redirect_stdout(out):
                args = argparse.Namespace(catalogues=paths, module=None, all=False,
                                          min_instructions=F.MIN_INSTRUCTIONS, json=None)
                self.assertEqual(F.lookup_command(args), 0)
        proposals = [line for line in out.getvalue().splitlines() if line.startswith("PROPOSE")]
        self.assertEqual(len(proposals), 2, out.getvalue())
        self.assertTrue(any("title-v1" in line for line in proposals))
        self.assertTrue(any("title-v2" in line for line in proposals))


class LicenceTests(unittest.TestCase):
    def test_last_matching_annotation_is_effective(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            toml = Path(tmp) / "REUSE.toml"
            toml.write_text('version = 1\n'
                            '[[annotations]]\npath = ["src/**"]\nSPDX-FileCopyrightText = "x"\n'
                            'SPDX-License-Identifier = "CC0-1.0"\n'
                            '[[annotations]]\npath = "src/eboot/strlen_*.c"\nprecedence = "override"\n'
                            'SPDX-FileCopyrightText = "y"\nSPDX-License-Identifier = "LicenseRef-Newlib"\n',
                            encoding="utf-8")
            licence = F.licence_lookup(toml)
        self.assertEqual(licence("src/eboot/a_00010000.c"), "CC0-1.0")
        self.assertEqual(licence("src/eboot/strlen_00010000.c"), "LicenseRef-Newlib")
        self.assertEqual(licence("elsewhere.c"), "NOASSERTION")


class PrivatePathTests(unittest.TestCase):
    def test_catalogue_never_lands_in_the_versioned_tree(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp) / "repo"
            root.mkdir()
            subprocess.run(["git", "init", "-q"], cwd=root, check=True)
            (root / ".gitignore").write_text("/try/\n", encoding="utf-8")
            self.assertTrue(F.private_path(root / "try" / "cat.json", root))
            self.assertTrue(F.private_path(Path(tmp) / "outside.json", root))
            self.assertFalse(F.private_path(root / "data" / "cat.json", root))
            with self.assertRaises(SystemExit):
                F.write_private(root / "data" / "cat.json", {}, root)
            self.assertFalse((root / "data" / "cat.json").exists())
            F.write_private(root / "try" / "cat.json", {"ok": 1}, root)
            self.assertEqual(json.loads((root / "try" / "cat.json").read_text(encoding="utf-8")), {"ok": 1})

    def test_repository_ignores_catalogue_files(self) -> None:
        root = F.ROOT
        if not (root / ".git").exists():
            self.skipTest("not a git checkout")
        self.assertTrue(F.private_path(F.DEFAULT_OUT, root))
        self.assertTrue(F.private_path(root / "data" / "sdk-fingerprints-hst-decomp.json", root))


if __name__ == "__main__":
    unittest.main()
