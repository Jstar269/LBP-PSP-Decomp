#!/usr/bin/env python3
"""Tests for tools/lbpnewlib.py that need no compiler or newlib tree: preprocess_file's shell command, run with the host's
sh standing in for wsl.exe and a stand-in preprocessor that copies its input to its -o file."""
from __future__ import annotations

import os
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpnewlib as N  # noqa: E402

FAKE_GCC = """#!/bin/sh
out=; src=; while [ $# -gt 0 ]; do case "$1" in -o) out=$2; shift;; *.c) src=$1;; esac; shift; done
cat "$src" > "$out"
"""


@unittest.skipIf(os.name == "nt", "runs the preprocessing command with the host's sh")
class PreprocessCommand(unittest.TestCase):
    def test_a_checkout_path_with_a_space_or_quote(self) -> None:
        """A checkout under a directory whose name has a space (a Windows user name like Ann Lee) or a quote preprocesses."""
        for name in ("Ann Lee", "O'Neil"):
            self.run_one(name, "pp.c")

    def test_a_source_file_name_runs_no_command(self) -> None:
        """--regenerate stages a source as try/lib-regen-<tag>/pp/<its file name>, and a pull request names the file:
        a name such as `abort_$(cd;touch${IFS}x).c` (every character legal on Windows) must run nothing."""
        with tempfile.TemporaryDirectory() as home:
            with patch.dict(os.environ, {"HOME": home}):
                self.run_one("checkout", "abort_$(cd;touch${IFS}injected).c")
            self.assertEqual(os.listdir(home), [])

    def run_one(self, name: str, out_name: str) -> None:
        with self.subTest(name=name, out=out_name), tempfile.TemporaryDirectory() as tmp:
            tmp = Path(tmp)
            root, tools = tmp / name / "checkout", tmp / "kits"
            (root / "include").mkdir(parents=True)
            (root / "include" / "stddef.h").write_text("/* project header */\n", encoding="utf-8")
            gcc = tools / "gcc" / "psp-gcc-1.3.1" / "bin" / "psp-gcc"
            gcc.parent.mkdir(parents=True)
            gcc.write_text(FAKE_GCC, encoding="utf-8")
            gcc.chmod(0o755)
            src = tools / "newlib" / "1.14.0" / "newlib-1.14.0" / "newlib" / "libc" / "stdlib" / "abort.c"
            src.parent.mkdir(parents=True)
            src.write_text("void abort(void) {}\n", encoding="utf-8")
            out = root / "try" / out_name
            out.parent.mkdir()

            def wsl(cmd: str) -> subprocess.CompletedProcess:
                return subprocess.run(["sh", "-c", cmd], capture_output=True, text=True)

            env = {"LBP_NEWLIB_HOME": str(tools / "newlib"), "LBP_GCC_HOME": str(tools / "gcc")}
            with patch.dict(os.environ, env), patch.object(N, "wsl", wsl), patch.object(N.M, "ROOT", root), \
                    patch.object(N.M, "to_wsl", lambda p: str(Path(p))):
                self.assertTrue(N.preprocess_file("1.14.0", "131", "libc/stdlib", "abort", out))
            self.assertEqual(out.read_text(encoding="utf-8"), "void abort(void) {}\n")


if __name__ == "__main__":
    unittest.main()
