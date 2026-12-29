#!/usr/bin/env python3
"""Tests for tools/lbplibrary.py: synthetic objects and a synthetic module. No WSL, no compiler, no retail bytes."""
from __future__ import annotations

import io
import json
import struct
import sys
import tempfile
import unittest
from contextlib import redirect_stdout
from pathlib import Path
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbplibrary as L  # noqa: E402
import lbpmatch as M  # noqa: E402
from test_lbpbuild import FUNC, GLOBAL, LOCAL, NOTYPE, SECTION, make_obj, words  # noqa: E402

HI, LO, JAL = 5, 6, 4
PROGBITS, NOBITS, AX, WA = 1, 8, 6, 3
BASE = 0x08900000
JR, NOP = 0x03E00008, 0


def hi(a: int) -> int:
    return a + 0x8000 >> 16 & 0xFFFF


def obj(code: bytes, rels: list[tuple[int, int, int]], names: tuple[str, ...] = ("callee", "counter"),
        section: str = ".text", symbol: str = "f") -> bytes:
    """`symbol` in `section` after 8 bytes of another function, and a .bss. Symbol 1 is .bss, 2 is f, 3... are `names`."""
    return make_obj([(section, PROGBITS, AX, 4, words(JR, NOP) + code), (".bss", NOBITS, WA, 4, 16)],
                    [("", 0, 0, LOCAL, SECTION, 2), (symbol, 8, len(code), GLOBAL, FUNC, 1),
                     *((n, 0, 0, GLOBAL, NOTYPE, 0) for n in names)], {1: [(o + 8, t, s) for o, t, s in rels]})


def reader(code: bytes):
    return lambda a: struct.unpack_from("<I", code, a - BASE)[0]


# f: jal callee; lui a0,%hi(counter); lw v0,%lo(counter)(a0); jr ra; sw v0,%lo(.bss+4)(a0) after another %hi
CODE = words(0x0C000000, 0x3C040000, 0x8C820000, 0x3C030000, JR, 0xAC620004)
RELS = [(0x0, JAL, 3), (0x4, HI, 4), (0x8, LO, 4), (0xC, HI, 1), (0x14, LO, 1)]


def retail(callee: int = 0x08801230, counter: int = 0x08C0FFF0, bss: int = 0x08C10000) -> bytes:
    return words(0x0C000000 | callee >> 2 & 0x3FFFFFF, 0x3C040000 | hi(counter), 0x8C820000 | counter & 0xFFFF,
                 0x3C030000 | hi(bss + 4), JR, 0xAC620000 | bss + 4 & 0xFFFF)


class InferTests(unittest.TestCase):
    def infer(self, code: bytes, rels: list, theirs: bytes, **kw) -> dict[str, int]:
        return L.infer(obj(code, rels, **kw), "f", BASE, BASE + len(code), reader(theirs))

    def test_calls_data_and_sections_are_read_from_the_retail_words(self) -> None:
        self.assertEqual(self.infer(CODE, RELS, retail()),
                         {"callee": 0x08801230, "counter": 0x08C0FFF0, ".bss": 0x08C10000})

    def test_a_function_outside_text_is_found(self) -> None:
        self.assertEqual(self.infer(CODE, RELS, retail(), section=".gnu.linkonce.t.f")["callee"], 0x08801230)

    def test_the_low_half_may_come_before_the_high_half(self) -> None:
        swapped = [RELS[0], RELS[2], RELS[1], RELS[4], RELS[3]]
        self.assertEqual(self.infer(CODE, swapped, retail()), self.infer(CODE, RELS, retail()))

    def test_one_high_half_serves_two_low_halves(self) -> None:
        code = words(0x3C040000, 0x8C820000, 0x8C830004)
        theirs = words(0x3C040000 | hi(0x08C07FF8), 0x8C820000 | 0x7FF8, 0x8C830000 | 0x7FFC)
        self.assertEqual(self.infer(code, [(0, HI, 4), (4, LO, 4), (8, LO, 4)], theirs), {"counter": 0x08C07FF8})

    def test_a_low_half_without_its_high_half_gives_no_address(self) -> None:
        code = words(0x8C820000, 0x0C000000, NOP)
        theirs = words(0x8C820000 | 0x7FF8, 0x0C000000 | 0x08801230 >> 2, NOP)
        self.assertEqual(self.infer(code, [(0, LO, 4), (4, JAL, 3)], theirs), {"callee": 0x08801230})

    def test_two_addresses_for_one_name_are_a_conflict(self) -> None:
        code = words(0x0C000000, NOP, 0x0C000000, NOP)
        with self.assertRaisesRegex(L.Conflict, "callee would be at 0x08800010 and 0x08800020"):
            self.infer(code, [(0, JAL, 3), (8, JAL, 3)], words(0x0C000000 | 0x08800010 >> 2, NOP, 0x0C000000 | 0x08800020 >> 2, NOP))

    def test_two_data_addresses_for_one_name_are_a_conflict(self) -> None:
        code = words(0x3C040000, 0x8C820000, 0x3C040000, 0x8C820000)
        theirs = words(0x3C040000 | 0x08C0, 0x8C820000 | 0x10, 0x3C040000 | 0x08C1, 0x8C820000 | 0x20)
        with self.assertRaisesRegex(L.Conflict, "counter would be at"):
            self.infer(code, [(0, HI, 4), (4, LO, 4), (8, HI, 4), (12, LO, 4)], theirs)

    def test_relocations_outside_the_range_do_not_count(self) -> None:
        got = L.infer(obj(CODE, RELS), "f", BASE, BASE + 4, reader(retail()))
        self.assertEqual(got, {"callee": 0x08801230})

    def test_pool_literals_are_left_to_the_matcher(self) -> None:
        code = words(0x3C040000, 0x24840000)
        self.assertEqual(self.infer(code, [(0, HI, 3), (4, LO, 3)], words(0x3C0408BD, 0x24841234), names=("LIT_08bd1234",)), {})

    def test_the_vtable_that_the_source_defines_is_placed_by_its_name(self) -> None:
        code = words(0x3C040000, 0x24840008)
        blob = make_obj([(".text", PROGBITS, AX, 4, code), (".gnu.linkonce.r._ZTV1A", PROGBITS, 2, 4, bytes(16)),
                         (".gnu.linkonce.t._ZN1AD1Ev", PROGBITS, AX, 4, words(JR, NOP))],
                        [("f", 0, 8, GLOBAL, FUNC, 1), ("_ZTV1A", 0, 16, GLOBAL, 1, 2), ("_ZN1AD1Ev", 0, 8, GLOBAL, FUNC, 3)],
                        {1: [(0, HI, 2), (4, LO, 2)]})
        self.assertEqual(L.infer(blob, "f", BASE, BASE + 8, reader(words(0x3C0408BC, 0x24845D40))), {"_ZTV1A": 0x08BC5D38})
        code = words(0x0C000000, NOP)           # a call of a function the source defines gives no name
        blob = make_obj([(".text", PROGBITS, AX, 4, code), (".gnu.linkonce.t._ZN1AD1Ev", PROGBITS, AX, 4, words(JR, NOP))],
                        [("f", 0, 8, GLOBAL, FUNC, 1), ("_ZN1AD1Ev", 0, 8, GLOBAL, FUNC, 2)], {1: [(0, JAL, 2)]})
        self.assertEqual(L.infer(blob, "f", BASE, BASE + 8, reader(words(0x0E201234, NOP))), {})

    def test_an_object_without_the_function_says_nothing(self) -> None:
        self.assertEqual(L.infer(obj(CODE, RELS), "g", BASE, BASE + 24, reader(retail())), {})


class DifferingTests(unittest.TestCase):
    def test_words_are_compared_without_what_relocations_fill(self) -> None:
        self.assertEqual(L.differing(obj(CODE, RELS), "f", BASE, BASE + 24, reader(retail())), (0, 6, 6))

    def test_another_instruction_under_a_relocation_differs(self) -> None:
        theirs = bytearray(retail())
        struct.pack_into("<I", theirs, 8, 0x8C850000)           # lw a1 in place of lw v0
        self.assertEqual(L.differing(obj(CODE, RELS), "f", BASE, BASE + 24, reader(bytes(theirs))), (1, 6, 6))

    def test_another_length_differs(self) -> None:
        self.assertEqual(L.differing(obj(CODE, RELS), "f", BASE, BASE + 32, reader(retail() + bytes(8))), (2, 6, 8))


class NamesTests(unittest.TestCase):
    def test_a_name_keeps_one_address(self) -> None:
        n = L.Names({"known": 1}, {"placed": 2})
        n.add("free", 3, "a")
        n.add("free", 3, "b")
        n.add("known", 1, "a")
        self.assertEqual((n.extra(), n.refused), ({"free": 3}, {}))

    def test_every_table_refuses_another_address(self) -> None:
        for name, where in (("known", "symbols/"), ("placed", L.PLACES), ("free", "a")):
            with self.subTest(name):
                n = L.Names({"known": 1}, {"placed": 2})
                n.add("free", 3, "a")
                n.add(name, 9, "b")
                self.assertIn(where, n.refused[name])
                self.assertNotIn(name, n.extra())


    def test_a_name_that_spells_its_address_is_only_checked(self) -> None:
        n = L.Names({"FUN_08800010": 0x08800014}, {})
        n.add("FUN_08800020", 0x08800020, "a")
        n.add("FUN_08800010", 0x08800014, "a")          # symbols/ says so
        self.assertEqual((n.extra(), n.refused), ({}, {}))
        n.add("DAT_08900000", 0x08900004, "a")
        self.assertEqual((n.extra(), n.refused), ({}, {"DAT_08900000": "DAT_08900000 is 0x08900004 in a"}))


class PlaceSectionTests(unittest.TestCase):
    TEXT = "/* LBPMATCH module=EBOOT.BIN start=0x1 end=0x2 symbol=f */\n/* note */\n"

    def test_the_key_goes_into_the_header_once(self) -> None:
        text = L.place_section(self.TEXT, ".bss", 0x08C10000)
        self.assertTrue(text.startswith("/* LBPMATCH module=EBOOT.BIN start=0x1 end=0x2 symbol=f bss=0x08c10000 */\n/* note */"))
        self.assertEqual(L.place_section(text, ".bss", 0x08C10000), text)

    def test_a_header_that_says_otherwise_is_a_conflict(self) -> None:
        with self.assertRaises(L.Conflict):
            L.place_section(L.place_section(self.TEXT, ".bss", 0x10), ".bss", 0x20)


class RunTests(unittest.TestCase):
    """The whole run in a small tree, with a matcher that links by the rules of lbpmatch.py: a name or a section without
    an address is reported, everything else is compared."""

    def setUp(self) -> None:
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        for d in ("wip/gnu", "src/eboot", "symbols", "data", "build", "try/library-t"):
            (self.root / d).mkdir(parents=True)
        (self.root / "symbols/EBOOT.BIN.txt").write_text("known = 0x08800000;\n", encoding="utf-8")
        (self.root / "data/functions-EBOOT.BIN.txt").write_text(
            "# start end\n" + "".join(f"0x{BASE + a:08x} 0x{BASE + a + 24:08x}\n" for a in range(0, 0x100, 0x40)), encoding="utf-8")
        self.objects: dict[str, bytes] = {}
        self.module = bytearray(0x400)
        seg = {"file_offset": 0, "start": BASE}
        for p in (patch.object(L, "ROOT", self.root), patch.object(M, "ROOT", self.root),
                  patch.object(M, "module_bytes", lambda cache, module: (bytes(self.module), seg)),
                  patch.object(L.P, "src_dirs", lambda: {"EBOOT.BIN": "eboot"})):
            p.start()
            self.addCleanup(p.stop)

    def source(self, name: str, at: int, theirs: bytes, code: bytes = CODE, rels: list = RELS, symbol: str = "",
               names: tuple[str, ...] = ("callee", "counter")) -> Path:
        symbol = symbol or name.split(".")[0]
        self.module[at:at + len(theirs)] = theirs
        p = self.root / "wip/gnu" / name
        p.write_text(f"/* LBPMATCH module=EBOOT.BIN start=0x{BASE + at:08x} end=0x{BASE + at + len(theirs):08x} symbol={symbol} "
                     f"lang=c99 */\n/* Library source: x; {L.NOT_COMPARED}. */\nvoid f(void) {{}}\n", encoding="utf-8")
        self.objects[name] = obj(code, rels, names, symbol=symbol)
        return p

    def match(self, files: list[Path], report: Path, extra: Path, parallel: int) -> dict[Path, dict]:
        rows = {}
        with patch.object(M, "EXTRA_SYMBOLS", [extra]):
            known = M.load_symbols("EBOOT.BIN")
        for f in files:
            h, blob = M.parse_header(f), self.objects[f.name]
            out = self.root / "build" / h["module"] / M.build_key(f)
            out.mkdir(parents=True, exist_ok=True)
            (out / "obj.o").write_bytes(blob)
            missing = [n for n, *_r, sh in M.elf_symbols(blob) if n and sh == 0 and n not in known]
            status = "MISSING_SYMBOLS" if missing else "UNPLACED_SECTION" if "bss" not in h else "EXACT"
            rows[f.resolve()] = {"start": f"0x{h['start']:08x}", "status": status, "detail": " ".join(missing)}
        return rows

    def run_it(self, *names: Path):
        work = self.root / "try/library-t"
        origin = {}
        for p in names:
            (work / p.name).write_bytes(p.read_bytes())
            origin[work / p.name] = p
        rows, found = L.settle(list(origin), work, 1, self.match)
        return {f.name: r["status"] for f, r in rows.items()}, rows, found, origin

    def test_names_and_sections_are_settled_and_installed(self) -> None:
        a = self.source("a.c", 0, retail())
        status, rows, found, origin = self.run_it(a)
        self.assertEqual(status, {"a.c": "EXACT"})
        self.assertEqual(L.install(rows, found, origin, "t"), (1, 3))          # a, callee and counter
        text = (self.root / "src/eboot/a.c").read_text(encoding="utf-8")
        self.assertIn("bss=0x08c10000 */", text.split("\n")[0])
        self.assertNotIn(L.NOT_COMPARED, text)
        self.assertFalse(a.exists())
        symbols = (self.root / "symbols/EBOOT.BIN.txt").read_text(encoding="utf-8")
        self.assertIn("callee = 0x08801230;", symbols)
        self.assertTrue(symbols.startswith("known = 0x08800000;\n"))

    def test_an_installed_note_drops_what_an_earlier_run_could_not_accept(self) -> None:
        for reason in ("the code agrees outside relocations, but a name it calls has another name at that address already",
                       "every word agrees, but data/functions-EBOOT.BIN.txt has other bounds here"):
            note = f"/* Library source: x; compared 2026-12-28 (lbplibrary.py): {reason}, so it is not accepted.\n   Copyright. */\n"
            self.assertEqual(L.installed_text(note), "/* Library source: x; exact match verified.\n   Copyright. */\n")
        verified = "/* Library source: x; exact match verified.\n   Copyright. */\n"
        self.assertEqual(L.installed_text(verified), verified)

    def test_a_source_that_differs_gives_no_names(self) -> None:
        other = bytearray(retail(callee=0x08809990))
        struct.pack_into("<I", other, 16, NOP)
        status, *_ = self.run_it(self.source("a.c", 0, bytes(other)), self.source("b.c", 0x40, retail()))
        self.assertEqual(status, {"a.c": "MISMATCH", "b.c": "EXACT"})

    def test_two_sources_that_disagree_are_both_reported(self) -> None:
        one, two = self.source("a.c", 0, retail()), self.source("b.c", 0x40, retail(callee=0x08809990))
        status, rows, found, origin = self.run_it(one, two)
        self.assertEqual(status, {"a.c": "CONFLICT", "b.c": "CONFLICT"})
        self.assertEqual(L.install(rows, found, origin, "t"), (0, 0))
        self.assertTrue(one.exists() and two.exists())

    def test_the_published_places_are_checked(self) -> None:
        (self.root / L.PLACES).write_text(json.dumps({"functions": [{"symbol": "callee", "start": "0x08801000"}]}), encoding="utf-8")
        status, rows, *_ = self.run_it(self.source("a.c", 0, retail()))
        self.assertEqual(status, {"a.c": "CONFLICT"})
        self.assertIn(L.PLACES, next(iter(rows.values()))["detail"])

    def test_a_callee_with_the_name_of_another_function_is_a_conflict(self) -> None:
        """Two library functions that differ only in what they call: what stands at the called address decides."""
        call, rels = words(0x0C000000, NOP, JR, NOP, NOP, NOP), [(0, JAL, 3)]
        there = words(0x0C000000 | BASE + 0x80 >> 2 & 0x3FFFFFF, NOP, JR, NOP, NOP, NOP)
        right = self.source("find.c", 0x80, words(JR, NOP, NOP, NOP, NOP, NOP), words(JR, NOP, NOP, NOP, NOP, NOP), [], names=())
        one = self.source("calls_find.c", 0x40, there, call, rels, names=("find",))
        two = self.source("calls_other.c", 0x40, there, call, rels, names=("find_first_of",))
        for order in ((one, two, right), (right, two, one)):
            with patch.object(self, "match", lambda *a: {f: dict(r, status="EXACT" if r["status"] == "UNPLACED_SECTION" else r["status"])
                                                        for f, r in RunTests.match(self, *a).items()}):
                status, rows, found, origin = self.run_it(*order)
            self.assertEqual(status, {"find.c": "EXACT", "calls_find.c": "EXACT", "calls_other.c": "CONFLICT"})
        self.assertIn("which is find", " ".join(str(r.get("detail")) for r in rows.values()))
        self.assertEqual(L.install(rows, found, origin, "t")[0], 2)
        self.assertNotIn("find_first_of", (self.root / "symbols/EBOOT.BIN.txt").read_text(encoding="utf-8"))
        self.assertTrue(two.exists())

    def test_a_function_that_stands_elsewhere_than_its_caller_says_is_a_conflict(self) -> None:
        self.source("callee.c", 0x80, words(JR, NOP, NOP, NOP, NOP, NOP), words(JR, NOP, NOP, NOP, NOP, NOP), [], names=())
        status, *_ = self.run_it(self.root / "wip/gnu/callee.c", self.source("a.c", 0, retail(callee=0x08809990)))
        self.assertEqual(status, {"callee.c": "CONFLICT", "a.c": "CONFLICT"})

    def test_two_exact_sources_of_one_function_are_ambiguous(self) -> None:
        one, two = self.source("a.c", 0, retail(), symbol="f"), self.source("b.c", 0, retail(), symbol="f")
        status, rows, found, origin = self.run_it(one, two)
        self.assertEqual(status, {"a.c": "AMBIGUOUS", "b.c": "AMBIGUOUS"})
        self.assertEqual(L.install(rows, found, origin, "t"), (0, 0))

    def test_what_stands_at_an_address_beats_the_guess_of_the_map(self) -> None:
        (self.root / L.PLACES).write_text(json.dumps({"functions": [{"symbol": "guess", "start": f"0x{BASE:08x}"}]}), encoding="utf-8")
        self.assertEqual(self.run_it(self.source("a.c", 0, retail()))[0], {"a.c": "EXACT"})
        self.source("b.c", 0x40, words(0x0C000000 | BASE >> 2 & 0x3FFFFFF, *([NOP] * 5)), words(0x0C000000, *([NOP] * 5)), [(0, JAL, 3)],
                    names=("guess",))
        self.assertEqual(self.run_it(self.root / "wip/gnu/a.c", self.root / "wip/gnu/b.c")[0], {"a.c": "EXACT", "b.c": "CONFLICT"})

    def test_a_range_that_is_not_listed_waits_for_the_list(self) -> None:
        a = self.source("a.c", 0x20, retail())
        status, rows, found, origin = self.run_it(a)
        self.assertEqual(status, {"a.c": "EXACT"})
        self.assertEqual(L.install(rows, found, origin, "t"), (0, 0))
        self.assertTrue(a.exists())

    def test_the_names_are_written_before_an_original_is_removed(self) -> None:
        a, b = self.source("a.c", 0, retail()), self.source("b.c", 0x40, retail())
        _status, rows, found, origin = self.run_it(a, b)
        table = self.root / "symbols/EBOOT.BIN.txt"
        table.write_text("known = 0x08800000;   # a last line without its end", encoding="utf-8")

        def locked(path: Path, *_a, **_k) -> None:
            self.assertIn("callee = 0x08801230;", table.read_text(encoding="utf-8"))
            raise PermissionError(13, "Permission denied")
        said = io.StringIO()
        with patch.object(Path, "unlink", locked), redirect_stdout(said):
            self.assertEqual(L.install(rows, found, origin, "t")[0], 2)
        self.assertIn("NOT REMOVED a.c: Permission denied", said.getvalue())
        self.assertTrue(all((self.root / "src/eboot" / f).exists() for f in ("a.c", "b.c")))
        self.assertEqual(M.load_symbols("EBOOT.BIN")["callee"], 0x08801230)

    def test_the_map_names_the_installed_source_and_loses_the_other_candidate(self) -> None:
        at = f'"start": "0x{BASE:08x}", "end": "0x{BASE + 24:08x}"'
        table = self.root / L.PLACES
        table.write_text('{\n "module": "EBOOT.BIN",\n "functions": [\n'
                         f'  {{{at}, "symbol": "a", "file": "x.cc", "source": "wip/gnu/a.c", "evidence": "size"}},\n'
                         f'  {{{at}, "symbol": "b", "file": "x.cc", "source": "wip/gnu/b.c", "evidence": "size"}},\n'
                         '  {"start": "0x08a00000", "end": "0x08a00010", "symbol": "c", "file": "x.cc", "evidence": "size"}\n ]\n}\n',
                         encoding="utf-8")
        _status, rows, found, origin = self.run_it(self.source("a.c", 0, retail()))
        self.assertEqual(L.install(rows, found, origin, "t")[0], 1)
        first, other = json.loads(table.read_text(encoding="utf-8"))["functions"]
        self.assertEqual((first["symbol"], first["source"], first["evidence"]), ("a", "src/eboot/a.c", "exact"))
        self.assertEqual((other["symbol"], other["evidence"]), ("c", "size"))
        self.assertEqual(L.places_text(json.loads(table.read_text(encoding="utf-8"))), table.read_text(encoding="utf-8"))

    def test_an_address_that_src_has_is_not_installed_again(self) -> None:
        (self.root / "src/eboot/old.c").write_text(f"/* LBPMATCH module=EBOOT.BIN start=0x{BASE:08x} end=0x{BASE + 24:08x} "
                                                   "symbol=old lang=c99 */\n/* note */\n", encoding="utf-8")
        a = self.source("a.c", 0, retail())
        _status, rows, found, origin = self.run_it(a)
        self.assertEqual(L.install(rows, found, origin, "t"), (0, 0))
        self.assertTrue(a.exists())


class MapTests(unittest.TestCase):
    """data/gnu-runtime.json against the tree."""

    @classmethod
    def setUpClass(cls) -> None:
        cls.rows = json.loads((L.ROOT / L.PLACES).read_text(encoding="utf-8"))["functions"]

    def test_the_functions_are_in_order_and_do_not_overlap(self) -> None:
        places = sorted({(int(r["start"], 16), int(r["end"], 16)) for r in self.rows})
        self.assertTrue(all(a < b for a, b in places))
        self.assertTrue(all(a[1] <= b[0] for a, b in zip(places, places[1:])))

    def test_every_name_has_one_place(self) -> None:
        self.assertEqual(len({r["symbol"] for r in self.rows}), len(self.rows))

    def test_the_sources_say_what_the_map_says(self) -> None:
        listed = {r["source"]: r for r in self.rows if "source" in r}
        self.assertGreater(len(listed), 0)
        for source, r in sorted(listed.items()):
            with self.subTest(source):
                h = M.parse_header(L.ROOT / source)
                self.assertEqual((h["symbol"], h["start"], h["end"]), (r["symbol"], int(r["start"], 16), int(r["end"], 16)))
                self.assertEqual(r["evidence"] == "exact", source.startswith("src/"))

    def test_the_map_lists_every_library_near_miss(self) -> None:
        listed = {r["source"] for r in self.rows if "source" in r}
        self.assertEqual({f"{L.DEFAULT}/{p.name}" for p in (L.ROOT / L.DEFAULT).glob("*.c*")} - listed, set())


if __name__ == "__main__":
    unittest.main()
