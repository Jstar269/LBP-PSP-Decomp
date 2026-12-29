#!/usr/bin/env python3
"""Game-free tests for the source quality report (tools/lbplint.py)."""
from __future__ import annotations

import io
import json
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbplint as L  # noqa: E402

GOOD = ("/* LBPMATCH module=EBOOT.BIN start=0x08804000 end=0x08804008 symbol=FUN_08804000 */\n"
        "/* Hand-written reconstruction from the disassembly. */\n"
        "int FUN_08804000(void) { return 0; }\n")


class MalformedHeaderTests(unittest.TestCase):
    def setUp(self) -> None:
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        (self.root / "src" / "eboot").mkdir(parents=True)

    def run_lint(self) -> tuple[int, dict]:
        out = self.root / "try" / "lint.json"
        with patch.object(L.M, "ROOT", self.root), \
                patch.object(sys, "argv", ["lbplint.py", "--json", str(out)]), \
                patch("sys.stdout", io.StringIO()):
            code = L.main()
        return code, json.loads(out.read_text(encoding="utf-8"))

    def test_a_header_that_does_not_parse_is_a_finding_not_a_crash(self) -> None:
        # the header lacks end=, but the note is a known kind: the report must list the file under `header`
        (self.root / "src" / "eboot" / "good.c").write_text(GOOD, encoding="utf-8")
        (self.root / "src" / "eboot" / "bad.c").write_text(
            "/* LBPMATCH module=EBOOT.BIN start=0x08804010 symbol=FUN_08804010 */\n"
            "/* Hand-written reconstruction from the disassembly. */\n"
            "extern int FUN_08804000(int);\n"
            "int FUN_08804010(void) { return 0; }\n", encoding="utf-8")
        code, report = self.run_lint()
        self.assertEqual(code, 0)
        self.assertEqual(report["sources"], 2)
        self.assertEqual(report["files"]["header"], ["src/eboot/bad.c"])

    def test_a_file_with_no_header_at_all_is_a_finding(self) -> None:
        (self.root / "src" / "eboot" / "none.c").write_text(
            "/* Hand-written reconstruction from the disassembly. */\nint f(void) { return 0; }\n", encoding="utf-8")
        code, report = self.run_lint()
        self.assertEqual(code, 0)
        self.assertEqual(report["files"]["header"], ["src/eboot/none.c"])


class FinishedNearMissTests(unittest.TestCase):
    """A near miss in wip/ of a function that src/ matches (issue #61)."""

    def setUp(self) -> None:
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.write("src/eboot/good_08804000.c", GOOD)

    def write(self, rel: str, text: str) -> Path:
        path = self.root / rel
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text, encoding="utf-8")
        return path

    def commit(self) -> None:
        for args in (["init", "-q"], ["add", "-A"], ["-c", "user.name=t", "-c", "user.email=t@t", "commit", "-q", "-m", "x"]):
            subprocess.run(["git", "-C", str(self.root), *args], check=True, capture_output=True)

    def run_lint(self, *args: str) -> tuple[int, str]:
        said = io.StringIO()
        with patch.object(L.M, "ROOT", self.root), patch("sys.stdout", said), \
                patch.object(sys, "argv", ["lbplint.py", "--json", str(self.root / "try" / "lint.json"), *args]):
            return L.main(), said.getvalue()

    def test_same_module_and_start_is_finished_whatever_the_name(self) -> None:
        near = GOOD.replace("0x08804008", "0x08804010").replace("start=0x08804000", "start=0x8804000")
        self.write("wip/another_name.cpp", near)
        self.write("wip/t/deeper.c", GOOD)
        self.write("wip/open_08804008.c", GOOD.replace("start=0x08804000", "start=0x08804008"))
        self.write("wip/other_module.c", GOOD.replace("EBOOT.BIN", "OTHER.PRX"))
        self.write("wip/no_header.c", "int f(void) { return 0; }\n")
        self.write("wip/notes.md", GOOD)
        source = ["src/eboot/good_08804000.c"]
        self.assertEqual(L.finished_near_misses(self.root), {"wip/another_name.cpp": source, "wip/t/deeper.c": source})

    def test_the_kept_alternatives_are_not_near_misses(self) -> None:
        self.write("wip/reconcile-20261122/main-variants/src/eboot/good.c", GOOD)
        self.assertEqual(L.finished_near_misses(self.root), {})

    def test_the_report_counts_them_and_does_not_fail(self) -> None:
        self.write("wip/near.c", GOOD)
        code, said = self.run_lint("--show", "finished")
        self.assertEqual(code, 0)
        self.assertIn('"finished": 1', said)
        self.assertIn("\nwip/near.c\n", said)
        self.assertTrue((self.root / "wip" / "near.c").exists())

    def test_removing_them_leaves_the_open_ones(self) -> None:
        done, still = self.write("wip/near.c", GOOD), self.write("wip/open.c", GOOD.replace("start=0x08804000", "start=0x08804008"))
        self.commit()
        code, said = self.run_lint("--remove-finished")
        self.assertEqual((code, done.exists(), still.exists()), (0, False, True))
        self.assertIn("removed wip/near.c (src/eboot/good_08804000.c)", said)
        self.assertTrue((self.root / "src" / "eboot" / "good_08804000.c").exists())

    def test_what_git_cannot_give_back_or_has_another_range_is_kept(self) -> None:
        changed, longer = self.write("wip/changed.c", GOOD), self.write("wip/longer.c", GOOD.replace("0x08804008", "0x08804010"))
        self.commit()
        changed.write_text(GOOD + "// a new note\n", encoding="utf-8")
        new = self.write("wip/new.c", GOOD)
        code, said = self.run_lint("--remove-finished")
        self.assertTrue(code == 0 and all(p.exists() for p in (changed, longer, new)))
        for line in ("kept wip/changed.c: changed since the last commit", "kept wip/new.c: not committed",
                     "kept wip/longer.c: another end than src/eboot/good_08804000.c", "0 near miss(es) removed, 3 kept"):
            self.assertIn(line, said)

    def test_without_git_nothing_is_removed(self) -> None:
        near = self.write("wip/near.c", GOOD)
        _code, said = self.run_lint("--remove-finished")
        self.assertTrue(near.exists())
        self.assertIn("git cannot say", said)


if __name__ == "__main__":
    unittest.main()
