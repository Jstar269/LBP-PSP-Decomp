#!/usr/bin/env python3
"""Tests for the public objdiff report (lbpreport.py): it is a pure function of the published figures (bytes and
function counts, tier T1) and the public scope's rows (data/public-functions.txt), and holds no game bytes. No WSL, no
retail bytes. The tests on the files of a tree (data/public-figures.json, data/public-functions.txt,
docs/objdiff-report.json) run where the tree has them (the public repository); in the private repository
lbppublish.py writes them into a built tree and its tests cover that."""
from __future__ import annotations

import json
import re
import struct
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpreport as R  # noqa: E402

WHOLE = {"code_bytes": 1000, "functions": 40, "t1_bytes": 250, "t1_functions": 10, "t1_percent": 25.0,
         "data_bytes": 300}
T1_ONLY = {"M.BIN": {**WHOLE, "public_scope_bytes": 1000, "public_t1_bytes": 250, "public_t1_percent": 25.0,
                     "public_scope_functions": 40, "public_t1_functions": 10,
                     "t2": "not measured (stale)", "t3": "not measured"}}
WITH_T2 = {"M.BIN": {**WHOLE, "public_scope_bytes": 1000, "public_t1_bytes": 250, "public_t1_percent": 25.0,
                     "public_scope_functions": 40, "public_t1_functions": 10,
                     "t2": {"public_t2_bytes": 200, "public_t2_data_bytes": 16, "public_t2_percent": 20.0},
                     "t3": "not measured"}}
TWO = {**T1_ONLY, "N.PRX": {"code_bytes": 500, "functions": 20, "t1_bytes": 100, "t1_functions": 5,
                            "t1_percent": 20.0, "data_bytes": 50,
                            "public_scope_bytes": 500, "public_t1_bytes": 100, "public_t1_percent": 20.0,
                            "public_scope_functions": 20, "public_t1_functions": 5, "t2": "x", "t3": "x"}}
KEYS = {"measures", "units", "version", "categories", "name", "metadata", "module_name", "progress_categories", "id",
        "fuzzy_match_percent", "total_code", "matched_code", "matched_code_percent", "total_data", "matched_data",
        "matched_data_percent", "total_functions", "matched_functions", "matched_functions_percent", "complete_code",
        "complete_code_percent", "complete_data", "complete_data_percent", "total_units", "complete_units"}
HAVE_TREE = R.FIGURES_PATH.exists() and R.REPORT_PATH.exists()


def scalars(node, key=None):
    """Every (key, scalar) in a JSON value; list items carry the key of their list."""
    if isinstance(node, dict):
        for k, v in node.items():
            yield from scalars(v, k)
    elif isinstance(node, list):
        for v in node:
            yield from scalars(v, key)
    else:
        yield key, node


class ReportTests(unittest.TestCase):
    def test_bytes_and_function_counts_are_reproduced(self) -> None:
        report = R.build_report(T1_ONLY)
        m = report["measures"]
        self.assertEqual((m["total_code"], m["matched_code"], m["matched_code_percent"]), ("1000", "250", 25.0))
        self.assertEqual((m["total_functions"], m["matched_functions"], m["matched_functions_percent"]), (40, 10, 25.0))
        self.assertEqual(m["fuzzy_match_percent"], 25.0)
        self.assertEqual(report["units"][0]["measures"], m)
        self.assertEqual(report["categories"][0]["measures"], m)

    def test_the_report_is_tier_t1_whatever_t2_says(self) -> None:
        self.assertEqual(R.build_report(WITH_T2), R.build_report(T1_ONLY))
        m = R.build_report(WITH_T2)["measures"]
        self.assertEqual((m["total_data"], m["matched_data"], m["complete_code"]), ("300", "0", "0"))

    def test_modules_add_up(self) -> None:
        m = R.build_report(TWO)["measures"]
        self.assertEqual((m["total_code"], m["matched_code"], m["total_functions"], m["matched_functions"],
                          m["total_units"], m["total_data"]), ("1500", "350", 60, 15, 2, "350"))
        self.assertEqual(m["matched_code_percent"], round(100 * 350 / 1500, 3))

    def test_the_total_is_every_function_of_the_module_sony_sdk_included(self) -> None:
        """objdiff's matched code, the figure other decompilations headline, divides by all of the module's code. The
        public scope (Sony SDK code left out) is what the rows list; the rest is one not-published unit that is counted
        and never matched, so the share is the whole module's, lower than the public scope's."""
        figs = json.loads(json.dumps(SMALL))
        figs["M.BIN"].update(code_bytes=0x100, functions=10, t1_percent=18.75)
        rep = R.build_report(figs, ROWS)
        m = rep["measures"]
        self.assertEqual((m["total_code"], m["matched_code"], m["matched_code_percent"]), ("256", "48", 18.75))
        self.assertEqual((m["total_functions"], m["matched_functions"], m["matched_functions_percent"]), (10, 2, 20.0))
        self.assertEqual(m["fuzzy_match_percent"], 18.75)
        held = rep["units"][-1]
        self.assertEqual(held["name"], "M.BIN/not-published")
        self.assertEqual(held["measures"], {"total_code": "192", "total_functions": 6})
        self.assertEqual(held["metadata"], {"complete": False, "module_name": "M.BIN", "progress_categories": ["M.BIN"],
                                            "auto_generated": True})
        self.assertNotIn("functions", held)
        self.assertEqual(R.unit_problems(rep), [])
        self.assertEqual(rep["categories"][0]["measures"], {**m, "total_units": 5})
        self.assertEqual(R.build_report(figs)["measures"]["total_code"], "256")      # without the rows too
        self.assertEqual([u["name"] for u in R.build_report(SMALL, ROWS)["units"]][-1],
                         "M.BIN/not-yet-recovered/FUN_00000138")                    # nothing held back: no such unit

    def test_total_data_is_the_modules_data(self) -> None:
        rep = R.build_report(TWO)
        self.assertEqual({c["id"]: c["measures"]["total_data"] for c in rep["categories"]},
                         {"M.BIN": "300", "N.PRX": "50"})
        self.assertEqual((rep["measures"]["matched_data"], rep["measures"]["matched_data_percent"]), ("0", 0.0))

    def test_matched_code_outside_the_public_scope_or_a_scope_larger_than_the_module_is_refused(self) -> None:
        for field, value in (("t1_bytes", 260), ("t1_functions", 11), ("code_bytes", 999), ("functions", 39),
                             ("t1_percent", 24.0)):
            bad = json.loads(json.dumps(T1_ONLY))
            bad["M.BIN"][field] = value
            with self.assertRaises(ValueError, msg=field):
                R.build_report(bad)

    def test_figures_without_whole_module_counts_are_refused(self) -> None:
        for field in ("code_bytes", "functions", "t1_bytes", "data_bytes"):
            old = json.loads(json.dumps(T1_ONLY))
            del old["M.BIN"][field]
            with self.assertRaises(KeyError, msg=field):
                R.build_report(old)

    def test_empty_scope_is_zero_percent(self) -> None:
        m = R.measures(0, 0, 0, 0, 1)
        self.assertEqual((m["matched_code_percent"], m["matched_functions_percent"]), (0.0, 0.0))

    def test_inconsistent_figures_are_refused(self) -> None:
        for field, value in (("public_t1_percent", 26.0), ("public_t1_bytes", 1001), ("public_t1_functions", 41)):
            bad = json.loads(json.dumps(T1_ONLY))
            bad["M.BIN"][field] = value
            with self.assertRaises(ValueError, msg=field):
                R.build_report(bad)

    def test_figures_without_function_counts_are_refused(self) -> None:
        old = json.loads(json.dumps(T1_ONLY))
        del old["M.BIN"]["public_scope_functions"]
        with self.assertRaises(KeyError):
            R.build_report(old)

    def test_only_counts_and_module_names(self) -> None:
        text = R.render(R.build_report(TWO))
        for key, value in scalars(json.loads(text)):
            self.assertIn(key, KEYS)
            if isinstance(value, str):
                self.assertTrue(value in TWO or value.isdigit(), f"unexpected string {value!r}")
        for pattern in (r"FUN_", r"DAT_", r"0x[0-9a-fA-F]+", r"\b0[0-9a-f]{7}\b", r"[/\\]", r"\.c\b", r"sha256"):
            self.assertIsNone(re.search(pattern, text), pattern)

    def test_check_notices_a_stale_report(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "r.json"
            self.assertEqual(R.differences(T1_ONLY, path), ["r.json does not exist"])
            path.write_text(R.render(R.build_report(T1_ONLY)), encoding="utf-8")
            self.assertEqual(R.differences(T1_ONLY, path), [])
            newer = json.loads(json.dumps(T1_ONLY))
            newer["M.BIN"].update(public_t1_functions=11, t1_functions=11)
            self.assertIn("r.json matched_functions: 10, figures say 11", R.differences(newer, path))
            path.write_text("{", encoding="utf-8")
            self.assertTrue(R.differences(T1_ONLY, path)[0].startswith("r.json is not valid JSON"))

    def test_cli_writes_then_checks_a_tree(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            tree = Path(tmp)
            (tree / "data").mkdir()
            (tree / R.FIGURES_REL).write_text(json.dumps(T1_ONLY), encoding="utf-8")
            argv = sys.argv
            try:
                sys.argv = ["lbpreport.py", "--tree", str(tree), "--check"]
                self.assertEqual(R.main(), 1)               # no report yet
                sys.argv = ["lbpreport.py", "--tree", str(tree)]
                self.assertEqual(R.main(), 0)
                sys.argv = ["lbpreport.py", "--tree", str(tree), "--check"]
                self.assertEqual(R.main(), 0)
            finally:
                sys.argv = argv
            self.assertEqual((tree / R.REPORT_REL).read_text(encoding="utf-8"), R.render(R.build_report(T1_ONLY)))

    @unittest.skipUnless(HAVE_TREE, "this tree has no data/public-figures.json and docs/objdiff-report.json")
    def test_committed_report_is_current(self) -> None:
        figures = R.load_figures()
        rows = R.load_rows()
        tus = R.read_units(R.ROOT / R.TU_REL)
        self.assertEqual(R.differences(figures, rows=rows, tus=tus), [], "the report differs from the figures, rows and units")
        committed = json.loads(R.REPORT_PATH.read_text(encoding="utf-8"))
        self.assertEqual(R.unit_problems(committed), [])
        text = R.REPORT_PATH.read_text(encoding="utf-8")
        for pattern in (r"[\\]", r"sha256", r"C:", r"/nk/"):
            self.assertIsNone(re.search(pattern, text), pattern)


# rows of a module M.BIN: two published sources and two functions no source matches yet
ROWS = {"M.BIN": [(0x100, 0x20, 0x20, "src/m/a.c", "do_a"), (0x120, 0x8, 0, None, None),
                  (0x128, 0x10, 0x10, "src/m/b.cpp", "FUN_00000128"), (0x138, 0x8, 0, None, None)]}
SMALL = {"M.BIN": {"code_bytes": 0x40, "functions": 4, "t1_bytes": 0x30, "t1_functions": 2, "t1_percent": 75.0,
                   "data_bytes": 0x10,
                   "public_scope_bytes": 0x40, "public_t1_bytes": 0x30, "public_t1_percent": 75.0,
                   "public_scope_functions": 4, "public_t1_functions": 2, "t2": "x", "t3": "x"}}


def elf(sections: tuple = (), loads: tuple = ()) -> bytes:
    """A minimal ELF32 little-endian image: program headers `loads` ((p_flags, p_filesz, p_memsz) of PT_LOAD
    segments) and section headers `sections` ((sh_type, sh_flags, sh_size)); no section bodies are needed."""
    ph = b"".join(struct.pack("<8I", 1, 0, 0, 0, filesz, memsz, flags, 4) for flags, filesz, memsz in loads)
    sh = b"".join(struct.pack("<10I", 0, typ, flags, 0, 0, size, 0, 0, 4, 0) for typ, flags, size in sections)
    shoff = 0x34 + len(ph) if sections else 0
    return (b"\x7fELF" + bytes([1, 1, 1]) + bytes(9)
            + struct.pack("<HHIIIIIHHHHHH", 2, 8, 1, 0, 0x34, shoff, 0, 0x34, 32, len(loads), 40, len(sections), 0)
            + ph + sh)


PROGBITS, NOBITS, REL = 1, 8, 0x700000A0
X, A, W = 0x4, 0x2, 0x1


class DataBytesTests(unittest.TestCase):
    """data_bytes: a module's data as objdiff's report counts it (total_data: data and bss sections), never the
    relocation tables, headers or code."""

    def test_allocated_sections_that_are_not_code_including_bss(self) -> None:
        """The game executable's layout: .text, .rodata, .data, .eh_frame, .ctors, .bss, relocation sections."""
        image = elf(sections=((PROGBITS, A | X, 0x100), (PROGBITS, A, 0x40), (PROGBITS, A | W, 0x20),
                              (PROGBITS, A, 0x8), (PROGBITS, A | W, 0x4), (NOBITS, A | W, 0x30), (REL, 0, 0x50),
                              (3, 0, 0x11)),
                    loads=((A | W | 1, 0x16c, 0x1a0),))
        self.assertEqual(R.data_bytes(image), 0x40 + 0x20 + 0x8 + 0x4 + 0x30)   # the bss section, not the tail

    def test_bss_without_a_sized_section_is_the_load_segments_zero_filled_tail(self) -> None:
        for bss in ((NOBITS, A | W, 0),), ():
            image = elf(sections=((PROGBITS, A | X, 0x100), (PROGBITS, A | W, 0x20), (REL, 0, 0x50), *bss),
                        loads=((7, 0x120, 0x150),))
            self.assertEqual(R.data_bytes(image), 0x20 + 0x30, bss)

    def test_an_image_without_section_headers_counts_its_data_segments(self) -> None:
        self.assertEqual(R.data_bytes(elf(loads=((5, 0x100, 0x100), (6, 0x8, 0x20)))), 0x20)

    def test_not_an_elf_image(self) -> None:
        with self.assertRaises(ValueError):
            R.data_bytes(b"\0PSP" + bytes(0x60))


class UnitTests(unittest.TestCase):
    """The per-unit report: what bytematch.dev draws as its grid."""

    def test_units_in_address_order_with_names_that_say_what_they_are(self) -> None:
        rep = R.build_report(SMALL, ROWS)
        self.assertEqual([u["name"] for u in rep["units"]],
                         ["src/m/a.c", "M.BIN/not-yet-recovered/FUN_00000120", "src/m/b.cpp",
                          "M.BIN/not-yet-recovered/FUN_00000138"])
        a = rep["units"][0]
        self.assertEqual(a["metadata"], {"complete": False, "module_name": "M.BIN", "source_path": "src/m/a.c",
                                         "progress_categories": ["M.BIN"]})
        self.assertEqual(a["functions"], [{"name": "do_a", "size": "32", "fuzzy_match_percent": 100.0,
                                           "metadata": {"virtual_address": "256"}, "address": "256"}])
        gap = rep["units"][1]
        self.assertEqual(gap["measures"], {"total_code": "8", "total_functions": 1})
        self.assertTrue(gap["metadata"]["auto_generated"])

    def test_module_figures_are_unchanged_by_the_rows(self) -> None:
        with_rows, without = R.build_report(SMALL, ROWS), R.build_report(SMALL)
        strip = lambda m: {k: v for k, v in m.items() if k != "total_units"}      # noqa: E731
        self.assertEqual(strip(with_rows["measures"]), strip(without["measures"]))
        self.assertEqual(with_rows["measures"]["total_units"], 4)
        self.assertEqual(R.unit_problems(with_rows), [])

    def test_rows_that_disagree_with_the_figures_are_refused(self) -> None:
        bad = {"M.BIN": ROWS["M.BIN"][:-1]}
        with self.assertRaises(ValueError):
            R.build_report(SMALL, bad)

    def test_rows_file_round_trips(self) -> None:
        self.assertEqual(R.parse_rows(R.render_rows(ROWS)), ROWS)

    def test_render_is_one_unit_per_line(self) -> None:
        rep = R.build_report(SMALL, ROWS)
        text = R.render(rep)
        self.assertEqual(json.loads(text), rep)
        self.assertEqual(sum(1 for line in text.split("\n") if line.startswith('{"name":')), 4)

    def test_unit_problems_find_a_report_that_does_not_add_up(self) -> None:
        rep = R.build_report(SMALL, ROWS)
        rep["units"].pop()
        self.assertTrue(R.unit_problems(rep))

    def test_the_pr_checker_reads_the_report(self) -> None:
        import lbpprcheck
        self.assertEqual(lbpprcheck.report_problems(R.render(R.build_report(SMALL, ROWS)).encode()), [])
        self.assertTrue(lbpprcheck.report_problems(b"[]"))

    def test_recovered_units_come_first_and_hold_all_their_functions(self) -> None:
        tus = {"M.BIN": [(0x100, 0x120, "tu-001@00000100")]}
        rep = R.build_report(SMALL, ROWS, tus)
        self.assertEqual([u["name"] for u in rep["units"]],
                         ["M.BIN/tu-001@00000100", "src/m/b.cpp", "M.BIN/not-yet-recovered/FUN_00000138"])
        tu = rep["units"][0]
        self.assertEqual([f["name"] for f in tu["functions"]], ["do_a", "FUN_00000120"])
        self.assertEqual(tu["measures"]["total_functions"], 2)
        self.assertEqual(tu["measures"]["matched_functions"], 1)
        self.assertEqual(tu["metadata"], {"complete": False, "module_name": "M.BIN", "progress_categories": ["M.BIN"]})
        self.assertEqual(R.unit_problems(rep), [])
        self.assertEqual(rep["measures"]["complete_units"], 0)

    def test_a_unit_is_complete_when_every_function_is_matched(self) -> None:
        tus = {"M.BIN": [(0x100, 0x100, "tu-001@00000100"), (0x128, 0x138, "tu-002@00000128")]}
        rep = R.build_report(SMALL, ROWS, tus)
        first, second = rep["units"][0], rep["units"][2]
        self.assertEqual(first["metadata"]["source_path"], "src/m/a.c")
        self.assertTrue(first["metadata"]["complete"])
        self.assertEqual(first["measures"]["complete_units"], 1)
        self.assertFalse(second["metadata"]["complete"])
        self.assertEqual((rep["measures"]["complete_code"], rep["measures"]["complete_units"]), ("32", 1))
        self.assertEqual(rep["categories"][0]["measures"]["complete_units"], 1)

    def test_units_file_is_read_by_interval(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "tu.json"
            path.write_text(json.dumps({"about": "x", "modules": {"M.BIN": [
                {"name": "tu-002@00000128", "first": "0x00000128", "last": "0x00000138"},
                {"name": "tu-001@00000100", "first": "0x00000100", "last": "0x00000120"}]}}), encoding="utf-8")
            units = R.read_units(path)["M.BIN"]
            self.assertEqual(R.read_units(Path(tmp) / "none.json"), {})
        self.assertEqual([R.unit_of(units, a) for a in (0xFC, 0x100, 0x120, 0x124, 0x138, 0x13C)],
                         [None, "tu-001@00000100", "tu-001@00000100", None, "tu-002@00000128", None])

    def test_cli_uses_the_rows_of_a_tree(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            tree = Path(tmp)
            (tree / "data").mkdir()
            (tree / R.FIGURES_REL).write_text(json.dumps(SMALL), encoding="utf-8")
            (tree / R.ROWS_REL).write_text(R.render_rows(ROWS), encoding="utf-8")
            argv = sys.argv
            try:
                sys.argv = ["lbpreport.py", "--tree", str(tree)]
                self.assertEqual(R.main(), 0)
                sys.argv = ["lbpreport.py", "--tree", str(tree), "--check"]
                self.assertEqual(R.main(), 0)
            finally:
                sys.argv = argv
            self.assertEqual(json.loads((tree / R.REPORT_REL).read_text(encoding="utf-8"))["measures"]["total_units"], 4)


if __name__ == "__main__":
    unittest.main()
