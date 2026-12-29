#!/usr/bin/env python3
"""Tests for the origin classes (lbporigin.py) and the public-tree builder (lbppublish.py). No WSL, no retail bytes."""
from __future__ import annotations

import contextlib
import io
import json
import os
import re
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbporigin as O  # noqa: E402
import lbppublish as P  # noqa: E402
import lbpreport as R  # noqa: E402

REGIONS = {"EBOOT.BIN": [(0x1000, 0x1100, "startup"), (0x1100, 0x5000, "game"), (0x5000, 0x5100, "unattributed"),
                         (0x5100, 0x9000, "sony-sdk"), (0x7000, 0x8000, "libstdc++")]}
DATA = {"EBOOT.BIN": 0x80}          # the module's data bytes (lbpreport.data_bytes of its image)


def src(start: int, note: str = "/* Hand-written reconstruction from the disassembly. */", lang: str = "c99") -> str:
    return (f"/* LBPMATCH module=EBOOT.BIN start=0x{start:08x} end=0x{start + 0x10:08x} symbol=FUN_{start:08x} "
            f"lang={lang} */\n{note}\nint FUN_{start:08x};\n")


class OriginTests(unittest.TestCase):
    def setUp(self) -> None:
        self.tmp = tempfile.TemporaryDirectory()
        self.root = Path(self.tmp.name)
        (self.root / "src" / "eboot").mkdir(parents=True)
        (self.root / "wip").mkdir()
        (self.root / "data").mkdir()

    def tearDown(self) -> None:
        self.tmp.cleanup()

    def put(self, name: str, text: str, tree: str = "src/eboot") -> str:
        (self.root / tree / name).write_text(text, encoding="utf-8")
        return f"{tree}/{name}"

    def test_the_innermost_region_wins(self) -> None:
        self.assertEqual(O.region_class(REGIONS, "EBOOT.BIN", 0x7100), "libstdc++")
        self.assertEqual(O.region_class(REGIONS, "EBOOT.BIN", 0x6000), "sony-sdk")
        self.assertEqual(O.region_class(REGIONS, "EBOOT.BIN", 0x1200), "game")
        self.assertEqual(O.region_class(REGIONS, "EBOOT.BIN", 0x9000), "unattributed")
        self.assertEqual(O.region_class(REGIONS, "OTHER.PRX", 0x1200), "unattributed")

    def test_classes_from_notes_regions_and_clones(self) -> None:
        g = self.put("g_00001200.c", src(0x1200))
        n = self.put("n_00006000.c", src(0x6000, "/* Library source: newlib 1.14.0 libc/string/memset.c function memset */"))
        z = self.put("z_00006100.c", src(0x6100, "/* zlib 1.2.3 (zlib.net, zlib-1.2.3.tar.gz md5 x), inflate.c */"))
        s = self.put("s_00006200.c", src(0x6200))
        u = self.put("u_00005010.c", src(0x5010))
        # a clone of game code inside a library is library code; a clone of a newlib source is newlib
        c1 = self.put("c_00006300.c", src(0x6300, f"/* Clone of {g} (lbpclone.py tag c1); exact match verified. */"))
        c2 = self.put("c_00001300.c", src(0x1300, f"/* Clone of {n} (lbpclone.py tag c1); exact match verified. */"))
        c3 = self.put("c_00001400.c", src(0x1400, f"/* Clone of {g} (lbpclone.py tag c1); exact match verified. */"))
        # cross-project clones carry their hst-decomp exemplar's evidence: newlib there -> newlib, Sony SDK there ->
        # sony-sdk even in the game region (owner decision 2026-10-28), and so do their own clones
        x1 = self.put("x_00006400.c", src(0x6400, "/* Clone of hst-decomp src/eboot/a.c (lbpxclone.py tag x1) */"))
        x2 = self.put("x_00001500.c", src(0x1500, "/* Clone of hst-decomp src/libfont/b.c (lbpxclone.py tag x1) */"))
        c4 = self.put("c_00001600.c", src(0x1600, f"/* Clone of src/eboot/x_00001500.c (lbpclone.py tag c1) */"))
        w = self.put("w_00006500.c", src(0x6500), tree="wip")
        classes, warnings = O.classify(self.root, REGIONS, {"src/eboot/a.c": "newlib", "src/libfont/b.c": "sony-prx"})
        self.assertEqual(warnings, [])
        self.assertEqual({k: classes[k] for k in (g, n, z, s, u, c1, c2, c3, x1, x2, c4, w)},
                         {g: "game", n: "newlib", z: "zlib", s: "sony-sdk", u: "unattributed", c1: "sony-sdk",
                          c2: "newlib", c3: "game", x1: "newlib", x2: "sony-sdk", c4: "sony-sdk", w: "sony-sdk"})

    def test_a_game_region_copy_of_an_sgx_function_is_held_back(self) -> None:
        # hst-decomp classes its SGX sound library sony-middleware-sgx (Sony middleware, treated like the Sony SDK);
        # an LBP copy in the game region is sony-sdk, and so is a clone of that copy; a copy of hst game code is not
        x = self.put("x_00001700.c", src(0x1700, "/* Clone of hst-decomp src/eboot/sgx.c (lbpxclone.py tag x1) */"))
        c = self.put("c_00001800.c", src(0x1800, f"/* Clone of {x} (lbpclone.py tag c1) */"))
        g = self.put("x_00001900.c", src(0x1900, "/* Clone of hst-decomp src/eboot/game.cpp (lbpxclone.py tag x1) */"))
        hst = {"src/eboot/sgx.c": "sony-middleware-sgx", "src/eboot/game.cpp": "game"}
        classes, warnings = O.classify(self.root, REGIONS, hst)
        self.assertEqual(warnings, [])
        self.assertEqual((classes[x], classes[c], classes[g]), ("sony-sdk", "sony-sdk", "game"))

    def test_every_hst_class_is_mapped_and_an_unknown_one_is_held_back(self) -> None:
        self.assertEqual(set(O.HST_CLASSES), {"game", "newlib", "mw-runtime", "sony-prx", "sony-middleware-sgx",
                                              "gcc-unattributed"})
        x = self.put("x_00001700.c", src(0x1700, "/* Clone of hst-decomp src/eboot/new.c (lbpxclone.py tag x1) */"))
        classes, warnings = O.classify(self.root, REGIONS, {"src/eboot/new.c": "sony-new-middleware"})
        self.assertEqual(classes[x], "unattributed")
        self.assertEqual(len(warnings), 1)
        self.assertIn("'sony-new-middleware'", warnings[0])

    def test_an_exemplar_nobody_records_is_held_back(self) -> None:
        # hst_root unset or the public hst-decomp: its manifest lacks the exemplar. This tree's own ORIGINS.json
        # (the public tree's) is the recorded evidence; with no record the clone is held back, not classed game
        x = self.put("x_00001700.c", src(0x1700, "/* Clone of hst-decomp src/eboot/sdk.c (lbpxclone.py tag x1) */"))
        y = self.put("x_00001710.c", src(0x1710, "/* Clone of hst-decomp src/eboot/sdk.c (lbpxclone.py tag x1) */"))
        z = self.put("x_00001720.c", src(0x1720, "/* Clone of hst-decomp src/eboot/gm.c (lbpxclone.py tag x1) */"))
        n = self.put("x_00006600.c", src(0x6600, "/* Clone of hst-decomp src/eboot/nl.c (lbpxclone.py tag x1) */\n"
                                                 "/* Library source: newlib 1.14.0 libc/stdlib/abort.c */"))
        (self.root / "ORIGINS.json").write_text(json.dumps({y: "sony-sdk", z: "game"}), encoding="utf-8")
        classes, warnings = O.classify(self.root, REGIONS, {})
        self.assertEqual((classes[x], classes[y], classes[z], classes[n]),
                         ("unattributed", "sony-sdk", "game", "newlib"))
        self.assertEqual(len(warnings), 1)
        self.assertTrue(warnings[0].startswith("1 cross-project clones"), warnings[0])
        self.assertIn(x, warnings[0])

    @unittest.skipUnless(os.environ.get("LBP_HST_ROOT"), "needs a checkout of hst-decomp (LBP_HST_ROOT)")
    def test_the_map_covers_the_classes_hst_decomp_defines(self) -> None:
        tool = Path(os.environ["LBP_HST_ROOT"]) / "tools" / "hstorigin.py"
        text = tool.read_text(encoding="utf-8")
        m = re.search(r"^CLASSES = \(([^)]*)\)", text, re.M)
        self.assertIsNotNone(m, f"{tool}: no CLASSES tuple")
        self.assertEqual(set(re.findall(r'"([\w+-]+)"', m.group(1))), set(O.HST_CLASSES))

    def test_a_sony_prx_module_is_sony_prx(self) -> None:
        (self.root / "data" / "modules.json").write_text(json.dumps({"modules": [
            {"name": "EBOOT.BIN", "kind": "game"}, {"name": "x.prx", "kind": "sony-prx"}]}), encoding="utf-8")
        p = self.put("p_00000100.c", src(0x100).replace("EBOOT.BIN", "x.prx"))
        self.assertEqual(O.classify(self.root, REGIONS, {})[0][p], "sony-prx")

    def test_the_project_regions_file_loads_and_is_ordered(self) -> None:
        regions = O.load_regions()
        self.assertIn("EBOOT.BIN", regions)
        for s, e, c in regions["EBOOT.BIN"]:
            self.assertLess(s, e)
            self.assertIn(c, O.CLASSES)


class PublishTests(unittest.TestCase):
    def test_plan_excludes_by_reason(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            tracked = ["src/eboot/g.c", "src/eboot/s.c", "src/eboot/n.c", "src/eboot/x.c", "symbols/EBOOT.BIN.txt",
                       "data/functions-EBOOT.BIN.txt", "docs/HANDOFF.md", "tools/lbplane.py", "docs/GUIDE.md",
                       "secret.json", "gone.txt"]
            for t in tracked[:-1]:
                (root / t).parent.mkdir(parents=True, exist_ok=True)
                (root / t).write_text("x", encoding="utf-8")
            classes = {"src/eboot/g.c": "game", "src/eboot/s.c": "sony-sdk", "src/eboot/n.c": "newlib"}
            keep, excluded = P.plan(tracked, {"secret.json"}, classes, False, root)
            self.assertEqual(keep, ["src/eboot/g.c", "src/eboot/n.c", "data/functions-EBOOT.BIN.txt", "docs/GUIDE.md"])
            self.assertEqual(excluded["origin class sony-sdk"], ["src/eboot/s.c"])
            self.assertEqual(excluded["source without an origin class"], ["src/eboot/x.c"])
            self.assertEqual(excluded["gitignored (tracked by force)"], ["secret.json"])
            self.assertEqual(excluded["missing in the work tree"], ["gone.txt"])
            self.assertIn("symbols/EBOOT.BIN.txt", excluded["symbol map (PUBLISH_SYMBOL_MAP is off)"])
            self.assertEqual(sorted(excluded["maintainer-only path (PRIVATE_PATHS)"]),
                             ["docs/HANDOFF.md", "tools/lbplane.py"])
            keep2, _ = P.plan(tracked, set(), classes, root=root)   # the policy default publishes the symbol map
            self.assertIn("symbols/EBOOT.BIN.txt", keep2)

    SCRIPT = ("#   sh build.sh BUILD...   BUILD = 1.0a 1.0b 1.0c, or all (without 1.0b,\n#        which is not adopted yet: B.md)\n"
              "die() { echo; }\n  case $b in 1.0a|1.0b|1.0c) ;;\n    *) die \"want 1.0a 1.0b 1.0c or all\" ;; esac\n"
              "    1.0a) VER=1.0 ;;\n    1.0b) spec 1.0a; SCHED=b.md\n      DIFFS=\"$DIFFS b-1.0.diff\" ;;\n    1.0c) VER=1.0 ;;\n")

    def test_a_compiler_build_that_is_not_reviewed_stays_home(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            kit = P.HELD_BUILDS.rsplit("/", 1)[0]
            tracked = [P.HELD_BUILDS, P.BUILD_SCRIPT, f"{kit}/B.md", f"{kit}/patches/b-1.0.diff", f"{kit}/patches/a-1.0.diff"]
            for t in tracked:
                (root / t).parent.mkdir(parents=True, exist_ok=True)
                (root / t).write_text("x", encoding="utf-8")
            (root / P.HELD_BUILDS).write_text("# why\n1.0b B.md patches/b-1.0.diff\n", encoding="utf-8")
            keep, excluded = P.plan(tracked, set(), {}, root=root)
            self.assertEqual(keep, [P.BUILD_SCRIPT, f"{kit}/patches/a-1.0.diff"])
            self.assertEqual(excluded["compiler build not reviewed yet (HELD_BUILDS)"], [f"{kit}/B.md", f"{kit}/patches/b-1.0.diff"])
            got = P.public_build_script(self.SCRIPT, P.held_builds(root))
            self.assertEqual(got, "#   sh build.sh BUILD...   BUILD = 1.0a 1.0c, or all\n"
                                  "die() { echo; }\n  case $b in 1.0a|1.0c) ;;\n    *) die \"want 1.0a 1.0c or all\" ;; esac\n"
                                  "    1.0a) VER=1.0 ;;\n    1.0c) VER=1.0 ;;\n")
            with self.assertRaisesRegex(SystemExit, "still names 1.0b"):
                P.public_build_script(self.SCRIPT + "x=1.0b\n", P.held_builds(root))
            tree = root / "public"
            (tree / "docs").mkdir(parents=True)
            (tree / "docs/a.md").write_text("see b-1.0.diff\n", encoding="utf-8")
            out = io.StringIO()
            with mock.patch.object(P, "ROOT", root), contextlib.redirect_stdout(out):
                P.audit(tree)
            self.assertIn("REFUSED docs/a.md: names b-1.0.diff", out.getvalue())
            with self.assertRaisesRegex(SystemExit, "not in the tree"):
                P.plan(tracked[:-2], set(), {}, root=root)
            (root / P.HELD_BUILDS).unlink()                    # the public tree has no list
            self.assertEqual(P.plan(tracked[1:], set(), {}, root=root)[0], tracked[1:])

    def held(self, files: dict[str, str], classes: dict[str, str], ignored: set[str] = frozenset(),
             gone: tuple[str, ...] = ()) -> tuple[list[str], list[str]]:
        """(held-back headers, kept headers) of a tree with these files, without `include/lbp/` and `.h`."""
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            for name, text in files.items():
                (root / name).parent.mkdir(parents=True, exist_ok=True)
                (root / name).write_text(text, encoding="utf-8")
            keep, excluded = P.plan([*files, *gone], set(ignored), classes, root=root)
        def short(paths: list[str]) -> list[str]:
            return [p.removeprefix("include/lbp/").removesuffix(".h") for p in paths if p.endswith(".h")]
        return short(excluded.get(P.HELD_HEADER, [])), short(keep)

    def test_a_header_only_held_back_sources_include_is_held_back(self) -> None:
        held, kept = self.held({
            "src/eboot/g.c": '#include "lbp/shared.h"\n', "src/eboot/s.c": '#include "lbp/shared.h"\n  # include "lbp/sdk.h"\n',
            "wip/x.c": '#include "lbp/unclassed.h"\n', "wip/near.c": '#include "lbp/near.h"\n',
            "src/eboot/forced.c": '#include "lbp/forced.h"\n',
            "include/lbp/shared.h": "", "include/lbp/sdk.h": '#include "lbp/sdk_inner.h"\n#include "lbp/base.h"\n',
            "include/lbp/sdk_inner.h": '#include "sdk_deep.h"\n', "include/lbp/sdk_deep.h": "",
            "include/lbp/base.h": "", "include/lbp/unused.h": '#include "lbp/base.h"\n', "include/lbp/near.h": "",
            "include/lbp/unclassed.h": "", "include/lbp/forced.h": "",
            "docs/GUIDE.md": '#include "lbp/sdk.h"\n'},        # only code counts as a user
            {"src/eboot/g.c": "game", "src/eboot/s.c": "sony-sdk", "wip/near.c": "game", "src/eboot/forced.c": "game"},
            {"src/eboot/forced.c"}, ("src/eboot/gone.c",))      # a tracked file missing in the work tree is no error
        self.assertEqual(held, ["sdk", "sdk_inner", "sdk_deep", "unclassed", "forced"])
        self.assertEqual(kept, ["shared", "base", "unused", "near"])

    def test_every_spelling_of_a_published_include_keeps_the_header(self) -> None:
        for source, line in (("g.cpp", '#include "lbp/a.h"'), ("g.c", "#include <lbp/a.h>"), ("g.c", "\t#\tinclude \"lbp/a.h\""),
                             ("g.c", '/* why */ #include "lbp/a.h"'), ("g.c", '\ufeff#include "lbp/a.h"'),
                             ("g.c", '#include "../../include/lbp/a.h"'), ("g.c", '#include "lbp/../lbp/a.h"')):
            with self.subTest(source=source, line=line):
                held, kept = self.held({f"src/eboot/{source}": line + "\n", "src/eboot/s.c": '#include "lbp/a.h"\n',
                                        "include/lbp/a.h": ""},
                                       {f"src/eboot/{source}": "game", "src/eboot/s.c": "sony-sdk"})
                self.assertEqual((held, kept), ([], ["a"]))

    def test_headers_that_include_each_other_or_share_a_name(self) -> None:
        files = {"src/eboot/s.cpp": '#include "lbp/a.h"\n', "include/lbp/a.h": '#include "b.h"\n',
                 "include/lbp/b.h": '#include "lbp/a.h"\n', "include/b.h": ""}
        held, kept = self.held(files, {"src/eboot/s.cpp": "sony-sdk"})
        self.assertEqual((held, kept), (["a", "b"], ["include/b"]))       # the one beside the includer is meant
        held, _kept = self.held({**files, "src/eboot/g.c": '#include "lbp/b.h"\n'},
                                {"src/eboot/s.cpp": "sony-sdk", "src/eboot/g.c": "game"})
        self.assertEqual(held, [])

    def test_a_unit_file_with_one_part_that_stays_private_is_held_back_whole(self) -> None:
        unit = "include/lbp/units/u.h"
        line = '/* LBPMATCH module=EBOOT.BIN start=0x{:08x} end=0x{:08x} symbol=f */\n#include "lbp/units/u.h"\n'
        regions = {"module": "EBOOT.BIN", "regions": [{"start": "0x08800000", "end": "0x08810000", "class": "game"},
                                                      {"start": "0x08810000", "end": "0x08820000", "class": "sony-sdk"}]}

        def run(unit_text: str = "/* 0x08800010 */\n/* 0x08800020 */\n", users: tuple[str, ...] = ("a", "b"),
                cls_b: str = "game", ignored: frozenset = frozenset()) -> tuple[list[str], list[str]]:
            files = {unit: '#include "lbp/helper.h"\n' + unit_text, "include/lbp/helper.h": "", "src/eboot/other.cpp": "int x;\n"}
            files |= {f"src/eboot/{n}.cpp": line.format(0x08800010 + 16 * k, 0x08800020 + 16 * k) for k, n in enumerate(users)}
            classes = {f: "game" for f in files if f.startswith("src/")} | ({"src/eboot/b.cpp": cls_b} if "b" in users else {})
            with tempfile.TemporaryDirectory() as tmp:
                root = Path(tmp)
                for name, text in {**files, "data/origin-regions.json": json.dumps(regions)}.items():
                    (root / name).parent.mkdir(parents=True, exist_ok=True)
                    (root / name).write_text(text, encoding="utf-8")
                keep, excluded = P.plan(list(files), set(ignored), classes, root=root)
            return sorted(keep), sorted(excluded.get(P.HELD_UNIT, []))

        everything = sorted([unit, "include/lbp/helper.h", "src/eboot/a.cpp", "src/eboot/b.cpp", "src/eboot/other.cpp"])
        self.assertEqual(run(), (everything, []))
        self.assertEqual(run("/* 0x08800010 */\n/* 0x08800020 */\n/* 0x08800030 MATCH-PENDING: x */\n"), (everything, []))
        rest = ["src/eboot/other.cpp"]                          # the header only the unit file uses goes with it
        self.assertEqual(run(cls_b="sony-sdk"), (rest, [unit, "src/eboot/a.cpp"]))
        self.assertEqual(run(ignored=frozenset({"src/eboot/b.cpp"})), (rest, [unit, "src/eboot/a.cpp"]))
        pending = "/* 0x08800010 */\n/* 0x08800020 */\n/* 0x08810030 MATCH-PENDING: x */\n"      # library code, not exact yet
        self.assertEqual(run(pending), (rest, [unit, "src/eboot/a.cpp", "src/eboot/b.cpp"]))
        self.assertEqual(run(users=()), (rest, [unit]))         # nothing says what it is

    def test_every_source_file_of_this_tree_has_a_header(self) -> None:
        """lbporigin.classify(), which the publisher needs, stops at a .c or .cpp under src/ or wip/ without one."""
        self.assertEqual([p.as_posix() for p in P.lbporigin.sources()
                          if P.lbpgate.header_fields(p.read_text(encoding="utf-8", errors="replace")) is None], [])

    def test_nothing_is_published_while_a_function_is_defined_twice(self) -> None:
        with tempfile.TemporaryDirectory() as tmp, tempfile.TemporaryDirectory() as out:
            root = Path(tmp).resolve()
            for name, text in (("include/lbp/units/a.h", "/* 0x08800010 */\nint FUN_08800010(void) { return 0; }\n"),
                               ("src/eboot/x.c", "/* LBPMATCH module=EBOOT.BIN start=0x08800010 end=0x08800018 symbol=FUN_08800010 */\n")):
                (root / name).parent.mkdir(parents=True, exist_ok=True)
                (root / name).write_text(text, encoding="utf-8")
            with mock.patch.object(P, "ROOT", root), mock.patch.object(P, "git_lines", return_value=[]), \
                    mock.patch.object(P.lbporigin, "classify", return_value=({}, [])):
                with self.assertRaisesRegex(SystemExit, "second-definition"):
                    P.build(Path(out) / "tree", False)
            self.assertEqual(list(Path(out).iterdir()), [])

    def test_public_figures_leave_sony_code_out_of_the_denominator(self) -> None:
        inv = {"EBOOT.BIN": {0x1100: 0x1200, 0x1200: 0x1300, 0x6000: 0x6040, 0x6100: 0x6140, 0x7000: 0x7020}}
        proofs = [{"module": "EBOOT.BIN", "start": "0x00001100", "end": "0x00001200", "source": "src/g.c",
                   "status": "EXACT"},
                  {"module": "EBOOT.BIN", "start": "0x00006000", "end": "0x00006040", "source": "src/n.c",
                   "status": "EXACT"},
                  {"module": "EBOOT.BIN", "start": "0x00006100", "end": "0x00006140", "source": "src/s.c",
                   "status": "EXACT"}]
        classes = {"src/g.c": "game", "src/n.c": "newlib", "src/s.c": "sony-sdk"}
        f = P.figures({"src/g.c", "src/n.c"}, classes, REGIONS, inv, proofs, data=DATA)["EBOOT.BIN"]
        # scope: two game functions (0x200), the libstdc++ one (0x20) and the published newlib one (0x40)
        self.assertEqual((f["public_scope_bytes"], f["public_t1_bytes"]), (0x260, 0x140))
        # function counts follow the same rules: four in scope, two with an accepted proof of a published source
        self.assertEqual((f["public_scope_functions"], f["public_t1_functions"]), (4, 2))
        # a held-back Sony source in the game region leaves the public scope
        proofs.append({"module": "EBOOT.BIN", "start": "0x00001200", "end": "0x00001300", "source": "src/h.c",
                       "status": "EXACT"})
        classes["src/h.c"] = "sony-sdk"
        f = P.figures({"src/g.c", "src/n.c"}, classes, REGIONS, inv, proofs, data=DATA)["EBOOT.BIN"]
        self.assertEqual((f["public_scope_bytes"], f["public_t1_bytes"]), (0x160, 0x140))
        self.assertEqual((f["public_scope_functions"], f["public_t1_functions"]), (3, 2))
        self.assertEqual(f["strict_scope_bytes"], 0x2a0)
        self.assertTrue(f["t2"].startswith("not measured"))

    def test_the_whole_module_figures_keep_sony_code_in_the_total(self) -> None:
        """The headline figures (and the objdiff report's totals) count every function of the module, Sony SDK code
        included, and only published sources' proofs as matched: the comparable figure, lower than the public scope's
        share. A held-back Sony match leaves the public scope but never the total."""
        inv = {"EBOOT.BIN": {0x1100: 0x1200, 0x1200: 0x1300, 0x6000: 0x6040, 0x6100: 0x6140, 0x7000: 0x7020}}
        proofs = [{"module": "EBOOT.BIN", "start": "0x00001100", "end": "0x00001200", "source": "src/g.c",
                   "status": "EXACT"},
                  {"module": "EBOOT.BIN", "start": "0x00006100", "end": "0x00006140", "source": "src/s.c",
                   "status": "EXACT"},
                  {"module": "EBOOT.BIN", "start": "0x00001200", "end": "0x00001300", "source": "src/h.c",
                   "status": "EXACT"}]
        classes = {"src/g.c": "game", "src/s.c": "sony-sdk", "src/h.c": "sony-sdk"}
        f = P.figures({"src/g.c"}, classes, REGIONS, inv, proofs, data=DATA)["EBOOT.BIN"]
        self.assertEqual((f["code_bytes"], f["functions"], f["t1_bytes"], f["t1_functions"]), (0x2a0, 5, 0x100, 1))
        self.assertEqual(f["t1_percent"], round(100 * 0x100 / 0x2a0, 3))
        self.assertEqual(f["data_bytes"], 0x80)
        self.assertEqual((f["public_scope_bytes"], f["public_t1_bytes"]), (0x120, 0x100))   # game 0x100 + libstdc++
        self.assertLess(f["t1_percent"], f["public_t1_percent"])
        with self.assertRaises(KeyError):                         # no data figure is guessed
            P.figures({"src/g.c"}, classes, REGIONS, inv, proofs)
        rows: dict = {}
        figs = P.figures({"src/g.c"}, classes, REGIONS, inv, proofs, None, rows, DATA)
        rep = R.build_report(figs, rows)
        self.assertEqual((rep["measures"]["total_code"], rep["measures"]["matched_code"]), ("672", "256"))
        self.assertEqual(rep["units"][-1]["measures"], {"total_code": str(0x2a0 - 0x120), "total_functions": 3})
        b = P.render_blocks(figs)
        self.assertIn("| **Code matched** (T1) | **38.1%** | 256 of the 672 code bytes of the game's executable "
                      "(`EBOOT.BIN`), Sony SDK code included", b["readme-glance"])
        self.assertIn("| **Functions matched** (T1) | **20.0%** | 1 of the 5 functions", b["readme-glance"])
        self.assertIn("| `EBOOT.BIN` | 1 / 5 | 256 / 672 | 38.095 % |", b["readme-progress"])
        scope_line = next(line for line in b["readme-progress"].splitlines() if "public scope" in line)
        self.assertIn("not comparable", scope_line)
        self.assertIn("256 / 288 code bytes (88.889 %)", scope_line)

    def test_public_t2_counts_published_source_code_in_scope_from_an_identical_build(self) -> None:
        inv = {"EBOOT.BIN": {0x1100: 0x1200, 0x1200: 0x1300, 0x6000: 0x6040, 0x6100: 0x6140}}
        proofs = [{"module": "EBOOT.BIN", "start": "0x00001100", "end": "0x00001200", "source": "src/g.c",
                   "status": "EXACT"},
                  {"module": "EBOOT.BIN", "start": "0x00006100", "end": "0x00006140", "source": "src/s.c",
                   "status": "EXACT"}]
        classes = {"src/g.c": "game", "src/s.c": "sony-sdk"}
        report = {"image_bytes": 0x10000,
                  "t2_source_bytes": {"src/g.c": 0x108, "src/s.c": 0x40},
                  "t2_source_ranges": {"src/g.c": [["0x00001100", "0x00001200", "source-code"],
                                                   ["0x00008000", "0x00008008", "source-data"]],
                                       "src/s.c": [["0x00006100", "0x00006140", "source-code"]]}}
        f = P.figures({"src/g.c"}, classes, REGIONS, inv, proofs, {"EBOOT.BIN": report}, data=DATA)["EBOOT.BIN"]
        t2 = f["t2"]
        self.assertEqual(f["public_scope_bytes"], 0x200)            # the two game functions
        self.assertEqual((f["public_scope_functions"], f["public_t1_functions"]), (2, 1))
        self.assertEqual((t2["public_t2_bytes"], t2["public_t2_data_bytes"], t2["image_t2_bytes"]), (0x100, 8, 0x108))
        self.assertEqual(t2["public_t2_percent"], 50.0)
        self.assertEqual(f["t3"], "not measured")
        why = "not measured (the build report is stale: the accepted ledger changed since the build)"
        self.assertEqual(P.figures({"src/g.c"}, classes, REGIONS, inv, proofs, {"EBOOT.BIN": why}, data=DATA)["EBOOT.BIN"]["t2"], why)

    def test_overlap_bytes(self) -> None:
        scope = [(0x10, 0x20), (0x30, 0x40)]
        self.assertEqual(P.overlap_bytes([(0x0, 0x50)], scope), 0x20)
        self.assertEqual(P.overlap_bytes([(0x18, 0x34), (0x3c, 0x3e)], scope), 8 + 4 + 2)
        self.assertEqual(P.overlap_bytes([(0x20, 0x30)], scope), 0)

    def test_audit_refuses_private_paths_keys_and_unlisted_sources(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            tree = Path(tmp)
            (tree / "src" / "eboot").mkdir(parents=True)
            (tree / "docs").mkdir()
            (tree / "src" / "eboot" / "a.c").write_text(src(0x1200), encoding="utf-8")
            (tree / "src" / "eboot" / "b.c").write_text(src(0x1300), encoding="utf-8")
            (tree / "ORIGINS.json").write_text(json.dumps({"src/eboot/a.c": "game", "src/eboot/b.c": "sony-sdk"}),
                                               encoding="utf-8")
            (tree / "README.md").write_text("ok\n", encoding="utf-8")
            self.assertEqual(P.audit(tree), 1)    # b.c has an excluded class
            (tree / "ORIGINS.json").write_text(json.dumps({"src/eboot/a.c": "game", "src/eboot/b.c": "game"}),
                                               encoding="utf-8")
            self.assertEqual(P.audit(tree), 0)
            (tree / "docs" / "x.md").write_text("see C:\\nk\\private\\lbp-decomp\n", encoding="utf-8")
            self.assertEqual(P.audit(tree), 1)
            (tree / "docs" / "x.md").write_text("https://bytematch.dev/Jstar269/lbp-psp-decomp\n"
                                                "github.com/Jstar269/lbp-psp-decomp\n"
                                                '"name": "Jstar269"\n', encoding="utf-8")
            self.assertEqual(P.audit(tree), 0)    # the owner's public project URLs and handle are allowed
            (tree / "docs" / "x.md").write_text("written by Jstar269\n", encoding="utf-8")
            self.assertEqual(P.audit(tree), 1)    # a bare user name is not
            (tree / "docs" / "x.md").write_text("api_key = abcdefghijklmnop\n", encoding="utf-8")
            self.assertEqual(P.audit(tree), 1)
            (tree / "docs" / "x.md").write_text("sha256 0123456789abcdef0123456789abcdef\n", encoding="utf-8")
            self.assertEqual(P.audit(tree), 0)    # a digest is not a key

    def test_the_report_is_made_from_the_figures_and_the_audit_checks_it(self) -> None:
        inv = {"EBOOT.BIN": {0x1100: 0x1200, 0x1200: 0x1300, 0x6000: 0x6040}}
        proofs = [{"module": "EBOOT.BIN", "start": "0x00001100", "end": "0x00001200", "source": "src/g.c",
                   "status": "EXACT"}]
        figs = P.figures({"src/g.c"}, {"src/g.c": "game"}, REGIONS, inv, proofs, data=DATA)
        report = R.build_report(figs)
        m = report["measures"]
        self.assertEqual((m["total_functions"], m["matched_functions"]), (3, 1))       # the Sony function too
        self.assertEqual((m["total_code"], m["matched_code"], m["total_data"]), ("576", "256", "128"))
        with tempfile.TemporaryDirectory() as tmp:
            tree = Path(tmp)
            (tree / "data").mkdir()
            (tree / "docs").mkdir()
            (tree / "README.md").write_text("ok\n", encoding="utf-8")
            (tree / "ORIGINS.json").write_text("{}", encoding="utf-8")
            (tree / P.FIGURES).write_text(json.dumps(figs), encoding="utf-8")
            self.assertEqual(P.audit(tree), 1)                        # the report is missing
            (tree / R.REPORT_REL).write_text(R.render(report), encoding="utf-8")
            self.assertEqual(P.audit(tree), 0)
            stale = json.loads(json.dumps(report))
            stale["measures"]["matched_functions"] = 2
            (tree / R.REPORT_REL).write_text(R.render(stale), encoding="utf-8")
            self.assertEqual(P.audit(tree), 1)                        # the report disagrees with the figures

    def test_readme_blocks_are_made_from_the_figures_and_the_audit_checks_them(self) -> None:
        inv = {"EBOOT.BIN": {0x1100: 0x1200, 0x1200: 0x1300, 0x6000: 0x6040}}
        proofs = [{"module": "EBOOT.BIN", "start": "0x00001100", "end": "0x00001200", "source": "src/g.c",
                   "status": "EXACT", "run": "20261101T082408Z-1"},
                  {"module": "EBOOT.BIN", "start": "0x00001200", "end": "0x00001300", "source": "src/s.c",
                   "status": "EXACT", "run": "20261102T000000Z-2"}]          # held back: its date does not count
        figs = P.figures({"src/g.c"}, {"src/g.c": "game", "src/s.c": "sony-sdk"}, REGIONS, inv, proofs, data=DATA)
        self.assertEqual(figs["EBOOT.BIN"]["ledger_date"], "2026-11-01")
        b = P.render_blocks(figs)
        self.assertIn("| **Code matched** (T1) | **44.4%** | 256 of the 576 code bytes", b["readme-glance"])
        self.assertIn("| **Functions matched** (T1) | **33.3%** | 1 of the 3 functions", b["readme-glance"])
        self.assertIn("| **Built from source** (T2) | not measured |", b["readme-glance"])
        self.assertIn("Measured from the maintainer's private ledger of accepted proofs of 2026-11-01 by "
                      "`tools/lbppublish.py`, which needs that ledger.",
                      b["readme-glance"])
        self.assertIn("| `EBOOT.BIN` | 1 / 3 | 256 / 576 | 44.444 % |", b["readme-progress"])
        self.assertNotIn("bytematch", "".join(b.values()))
        page = "# T\n\n<!-- lbpfigures:begin readme-badges -->\n\nx\n\n<!-- lbpfigures:end -->\n<!-- lbpfigures:begin readme-glance -->\n\nold\n\n<!-- lbpfigures:end -->\n\nAfter.\n"
        filled = P.fill_blocks(page, b)
        self.assertTrue(filled.endswith("<!-- lbpfigures:end -->\n\nAfter.\n"))
        self.assertEqual(P.block_differences(filled, figs), ["README.md: block readme-progress is missing"])
        filled += "\n<!-- lbpfigures:begin readme-progress -->\n\nx\n\n<!-- lbpfigures:end -->\n"
        self.assertEqual(P.block_differences(P.fill_blocks(filled, b), figs), [])
        self.assertEqual(P.block_differences(filled.replace("576", "577"), figs),
                         ["README.md: block readme-glance differs from the figures",
                          "README.md: block readme-progress differs from the figures"])
        self.assertEqual(P.block_differences("no blocks\n", figs), [])      # a README without blocks is not checked
        with tempfile.TemporaryDirectory() as tmp:
            tree = Path(tmp)
            (tree / "data").mkdir()
            (tree / "docs").mkdir()
            (tree / "ORIGINS.json").write_text("{}", encoding="utf-8")
            (tree / P.FIGURES).write_text(json.dumps(figs), encoding="utf-8")
            (tree / R.REPORT_REL).write_text(R.render(R.build_report(figs)), encoding="utf-8")
            (tree / "README.md").write_text(P.fill_blocks(filled, b), encoding="utf-8")
            self.assertEqual(P.audit(tree), 1)                        # the badges are missing
            for rel, text in P.badge_svgs(figs).items():
                (tree / rel).write_text(text, encoding="utf-8")
            self.assertEqual(P.audit(tree), 0)
            (tree / "README.md").write_text(filled, encoding="utf-8")
            self.assertEqual(P.audit(tree), 1)                        # the README disagrees with the figures
            good = P.fill_blocks(filled, b)
            stale = "<!-- lbpfigures:begin readme-badges -->\n\n[![Code matched: 99.9%](docs/progress-badge.svg)](x)\n\n<!-- lbpfigures:end -->\n"
            for name, text in (("a second block before the right one", stale + good),
                               ("no blocks any more", re.sub("<!-- lbpfigures:.*? -->\n", "", good))):
                with self.subTest(name):
                    (tree / "README.md").write_text(text, encoding="utf-8")
                    self.assertEqual(P.audit(tree), 1)
            (tree / "README.md").write_text(good, encoding="utf-8")
            self.assertEqual(P.audit(tree), 0)

    def test_the_scan_badge_names_a_workflow_of_this_repository(self) -> None:
        """GitHub shows an empty badge for a workflow that isn't there."""
        name = P.CHECKS.rsplit("/", 1)[1]
        self.assertTrue((Path(P.__file__).resolve().parents[1] / ".github" / "workflows" / name).is_file(), name)

    def test_table_badge_and_text_alternative_say_the_same_and_the_gate_finds_a_difference(self) -> None:
        import xml.etree.ElementTree as ET
        figs = {"A": {"t1_bytes": 1, "code_bytes": 4, "t1_functions": 1, "functions": 3},
                "B": {"t1_bytes": 2, "code_bytes": 4, "t1_functions": 1, "functions": 3}}
        self.assertEqual(P.headline(figs), ("37.5%", "33.3%"))
        svgs = P.badge_svgs(figs)
        root = ET.fromstring(svgs[P.PROGRESS_BADGE])
        self.assertEqual([x.text for x in root.findall("{*}text")], ["code matched", "37.5%", "functions", "33.3%"])
        self.assertEqual(root.get("aria-label"), "Code matched: 37.5%, functions matched: 33.3%")
        lines = [float(x.get("width")) for x in root.findall("{*}rect") if x.get("y") == "17"]      # track, filled, twice
        self.assertAlmostEqual(lines[1] / lines[0], 0.375, places=2)
        self.assertAlmostEqual(lines[3] / lines[2], 0.333, places=2)
        row = P.badge_row(figs)
        for rel, text in svgs.items():
            self.assertIn(f"[![{ET.fromstring(text).get('aria-label')}]({rel})]", row)
        licences = ('[[annotations]]\npath = "**"\nSPDX-License-Identifier = "CC0-1.0"\n'
                    '[[annotations]]\npath = "src/**"\nSPDX-License-Identifier = "GPL-3.0-or-later"\n')
        with tempfile.TemporaryDirectory() as tmp:
            tree = Path(tmp)
            for rel, text in {**svgs, "REUSE.toml": licences, "src/a.c": ""}.items():
                (tree / rel).parent.mkdir(exist_ok=True)
                (tree / rel).write_text(text, encoding="utf-8")
            self.assertEqual(P.badge_differences(tree, figs), [])
            other = {**figs, "A": {**figs["A"], "t1_bytes": 2}}
            self.assertEqual(P.badge_differences(tree, other), ["docs/progress-badge.svg differs from the figures and licences"])
            (tree / P.PLATFORM_BADGE).unlink()
            self.assertEqual(P.badge_differences(tree, figs), ["docs/platform-badge.svg is missing"])
            (tree / P.PLATFORM_BADGE).write_text(svgs[P.PLATFORM_BADGE], encoding="utf-8")
            (tree / "REUSE.toml").write_text(licences.replace("GPL-3.0-or-later", "MIT"), encoding="utf-8")
            self.assertIn("carry CC0-1.0, MIT", P.badge_differences(tree, figs)[0])

    def test_the_report_files_are_published(self) -> None:
        tracked = ["tools/lbpreport.py", "tools/test_lbpreport.py", ".github/workflows/progress-report.yml",
                   ".recomp.json", "docs/objdiff-report.json"]
        root = Path(__file__).resolve().parent.parent
        keep, excluded = P.plan(tracked, set(), {}, root=root)
        self.assertEqual([p for p in tracked if p not in keep and (root / p).is_file()], [], excluded)
        for p in tracked:
            self.assertFalse(P.matches(p, P.PRIVATE_PATHS) or P.matches(p, P.DISC_DERIVED), p)

    def test_public_check_refuses_unlisted_or_excluded_sources(self) -> None:
        import lbppublic
        self.assertEqual(lbppublic.check_tree(["src/eboot/a.c", "docs/x.md"], {"src/eboot/a.c": "game"}), [])
        self.assertEqual(len(lbppublic.check_tree(["src/eboot/a.c", "src/eboot/b.c"],
                                                  {"src/eboot/a.c": "game", "src/eboot/b.c": "sony-sdk"})), 2)
        self.assertEqual(len(lbppublic.check_tree(["wip/c.cpp"], {})), 1)

    @unittest.skipUnless(hasattr(os, "symlink") and os.name != "nt", "needs POSIX symbolic links")
    def test_a_symbolic_link_is_never_published(self) -> None:
        # a copy follows the link: a tracked link to a private or disc-derived file (or to anything outside the tree)
        # would publish its target's bytes under the link's own name
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "data").mkdir()
            (root / "docs").mkdir()
            (root / "data" / "accepted-ledger.jsonl").write_text("{}\n", encoding="utf-8")
            (root / "docs" / "LANE-BRIEF.md").write_text("private\n", encoding="utf-8")
            (root / "docs" / "notes.md").write_text("public\n", encoding="utf-8")
            os.symlink("../data/accepted-ledger.jsonl", root / "docs" / "ledger.jsonl")
            os.symlink("LANE-BRIEF.md", root / "docs" / "brief.md")
            tracked = ["data/accepted-ledger.jsonl", "docs/LANE-BRIEF.md", "docs/notes.md", "docs/ledger.jsonl",
                       "docs/brief.md"]
            keep, _excluded = P.plan(tracked, set(), {}, root=root)
            self.assertEqual(keep, ["docs/notes.md"])
    def test_audit_refuses_any_home_directory_and_token(self) -> None:
        # as hst-decomp's publish scan: any user's home directory and bare tokens, not only the maintainers' own paths
        leaks = ("built in C:" + "\\Users\\someone\\lbp", "see /home/" + "someone/lbp", "see /mnt/c/" + "users/someone",
                 "see /" + "Users/someone/lbp", "push with gh" + "p_" + "a1" * 18, "gh" + "s_" + "b2" * 18,
                 "github" + "_pat_" + "c3" * 20, "AK" + "IA" + "Q7" * 8, "sk-" + "proj-" + "Ab1_-x" * 8,
                 "-----BEGIN PGP " + "PRIVATE KEY BLOCK-----")
        fine = ("C:" + "\\Users\\<you>\\lbp", "/home/<user>/lbp", "/home/user/lbp", "/" + "Users/Shared/lbp",
                "https://example.invalid/" + "users/someone")
        for text, want in [(t, 1) for t in leaks] + [(t, 0) for t in fine]:
            with self.subTest(text=text[:20]), tempfile.TemporaryDirectory() as tmp:
                tree = Path(tmp)
                (tree / "ORIGINS.json").write_text("{}\n", encoding="utf-8")
                (tree / "docs").mkdir()
                (tree / "docs" / "notes.md").write_text(f"notes\n{text}\n", encoding="utf-8")
                with contextlib.redirect_stdout(io.StringIO()):
                    self.assertEqual(P.audit(tree), want)

    def test_audit_refuses_the_name_of_a_private_repository(self) -> None:
        # the maintainers' repositories are not public: their names and addresses never go into the public tree
        name = "LBP-PSP-Decomp-" + "Private"           # spelt apart: this file is published too
        for text, want in ((f"see github.com/Jstar269/{name}/pull/2", 1),
                           (f"the backup {name}", 1), ("HST-Decomp-" + "Private#1", 1),
                           ("https://github.com/Jstar269/LBP-PSP-Decomp", 0),
                           ("the maintainers' repository (not public)", 0),
                           # as hst-decomp's PRIVATE_NAME: any of the owner's private repositories, not only the
                           # decompilations'
                           ("github.com/Jstar269/Nakagawa-Recomp-" + "Private", 1),
                           ("Jstar269/psp-notes-" + "private.git", 1), ("recomp-history-" + "private", 1),
                           ("https://github.com/Jstar269/Nakagawa-Recomp", 0)):
            with self.subTest(text=text), tempfile.TemporaryDirectory() as tmp:
                tree = Path(tmp)
                (tree / "ORIGINS.json").write_text("{}\n", encoding="utf-8")
                (tree / "tools").mkdir()
                (tree / "tools" / "x.py").write_text(f'"""{text}"""\n', encoding="utf-8")
                with contextlib.redirect_stdout(io.StringIO()):
                    self.assertEqual(P.audit(tree), want)

    def test_no_published_file_names_a_private_repository(self) -> None:
        # every tracked file the policy publishes, this one and the audit's own included (the audit skips those two,
        # so the name is spelt apart in both): the build copies them as they are
        private = re.compile("(?i)decomp-" + "private|recomp-history-" + "private|jstar269/[\\w.-]*-" + "private")
        published = [p for p in P.git_lines("ls-files")
                     if not (P.matches(p, P.PRIVATE_PATHS) or P.matches(p, P.DISC_DERIVED))]
        self.assertIn("tools/test_lbppublish.py", published)
        self.assertGreater(len(published), 100)
        found = [p for p in published if (P.ROOT / p).is_file()
                 and private.search((P.ROOT / p).read_text(encoding="utf-8", errors="replace"))]
        self.assertEqual(found, [])

    def test_public_check_refuses_maintainer_only_files(self) -> None:
        # `lbppublic.py sync` stages the whole public work tree (`git add -A`), untracked files included, and `check`
        # is the gate before its commit and the pre-push check: as hst-decomp's, it refuses files the policy keeps out
        import lbppublic
        files = ["README.md", "AGENTS.md", "data/accepted-ledger.jsonl", "data/target-manifest.json",
                 "docs/LANE-BRIEF.md", "tools/lbplane.py", "docs/public/README.md"]
        self.assertEqual(sorted(b.split(":")[0] for b in lbppublic.check_tree(files, {})),
                         ["data/accepted-ledger.jsonl", "data/target-manifest.json", "docs/LANE-BRIEF.md",
                          "docs/public/README.md", "tools/lbplane.py"])

    def test_public_check_scans_the_commit_message(self) -> None:
        import subprocess
        import lbppublic
        with tempfile.TemporaryDirectory() as tmp:
            repo = Path(tmp)
            (repo / "ORIGINS.json").write_text("{}\n", encoding="utf-8")
            run = lambda *a: subprocess.run(["git", *a], cwd=repo, check=True, capture_output=True)  # noqa: E731
            run("init", "-q")
            run("add", "-A")
            run("-c", "user.email=t@example.invalid", "-c", "user.name=t", "commit", "-q", "-m",
                "Publish\n\napi_key = " + "Zx9" * 4)
            with contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
                self.assertEqual(lbppublic.check(repo, "HEAD"), 1)

    def test_the_tool_runs_git_ls_files_only(self) -> None:
        with self.assertRaises(AssertionError):
            P.git_lines("push")


class FunctionListTests(unittest.TestCase):
    def test_published_list_is_start_end_only(self) -> None:
        private = "8804000 8804024 auto\n# a comment\n8804030 88040b4 stub\n"
        got = P.public_function_list(private, "data/functions-EBOOT.BIN.txt")
        self.assertEqual(got, "# start end (hex, end exclusive) of every function of EBOOT.BIN\n"
                              "08804000 08804024\n08804030 088040b4\n")
        self.assertEqual(P.public_function_list(got, "data/functions-EBOOT.BIN.txt"), got)   # a fixed point
        self.assertNotIn("auto", got)
        self.assertNotIn("stub", got)

    def test_bootstrap_without_a_status_column_knows_no_stubs_of_a_non_elf(self) -> None:
        import lbpbootstrap
        self.assertEqual(lbpbootstrap.stub_ranges(b"not an executable"), [])


class ManifestTests(unittest.TestCase):
    def test_recomp_manifest_names_no_game_file(self) -> None:
        """recomp.fyi's bot refuses a manifest that names a game file (its rule 05), so .recomp.json never does."""
        import re
        text = (Path(__file__).resolve().parent.parent / ".recomp.json").read_text(encoding="utf-8")
        doc = json.loads(text)
        self.assertEqual(doc["wikidata"], "Q282548")              # LittleBigPlanet (2009), platform PSP
        self.assertIsNone(re.search(r"EBOOT|\.(?:BIN|PRX|ISO|CSO|PBP|SFO)\b", text, re.IGNORECASE))


if __name__ == "__main__":
    unittest.main()
