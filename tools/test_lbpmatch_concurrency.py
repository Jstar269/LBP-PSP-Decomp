#!/usr/bin/env python3
"""Checks of tools/lbpmatch.py's behaviour when measurements overlap or the machine under it fails. The classes
SharedInclude (WSL) and InMemory (WSL, the compilers and the game) skip where those are missing; the others need nothing.
They pin down the flake in which one full measurement pass demoted a random source: two runs on the same
source shared build/<module>/<key>/, so the second run's start-up wipe deleted the first run's compile.log/obj.o and the
first run died with no status line.

    python tools/test_lbpmatch_concurrency.py [-v]
"""
from __future__ import annotations

import io
import json
import os
import re
import shutil
import subprocess
import sys
import tempfile
import threading
import unittest
from pathlib import Path
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpmatch as M  # noqa: E402

# the tests with a fake run_wsl look at the plain way (LBP_IN_MEMORY=0); class InMemory runs the other one
GCC_PATHS = {"LBP_GCC_HOME": "/fixture/gcc", "LBP_GCC4_HOME": "/fixture/gcc4", "LBP_IN_MEMORY": "0"}

HEADER = "/* LBPMATCH module=EBOOT.BIN start=0x08100000 end=0x08100010 symbol=FUN_08100000 lang=c99 */\nint x;\n"


class BuildDirLocks(unittest.TestCase):
    def test_a_second_process_cannot_take_a_held_key_and_gets_it_after_the_release(self) -> None:
        with tempfile.TemporaryDirectory() as d:
            lock_dir = Path(d) / ".locks"
            probe = ("import sys; sys.path.insert(0, sys.argv[1]); import lbpmatch as M; from pathlib import Path\n"
                     "fh = open(Path(sys.argv[2]) / (M.lock_name('EBOOT.BIN/k') + '.lock'), 'a+b')\n"
                     "sys.exit(0 if M._try_lock(fh) else 7)\n")
            tools = str(Path(__file__).resolve().parent)

            def try_from_another_process() -> int:
                return subprocess.run([sys.executable, "-c", probe, tools, str(lock_dir)]).returncode

            with M.build_dir_locks(lock_dir, ["EBOOT.BIN/k"]):
                self.assertEqual(try_from_another_process(), 7, "a held key must be refused to another process")
            self.assertEqual(try_from_another_process(), 0, "a released key must be free (no stale lock)")

    def test_a_run_over_every_source_holds_few_files_open(self) -> None:
        """With one lock file for each source, `--all` stopped at 8,192 sources: too many open files."""
        with tempfile.TemporaryDirectory() as d:
            with M.build_dir_locks(Path(d), [f"EBOOT.BIN/{n}" for n in range(9000)]):
                self.assertLessEqual(len(list(Path(d).rglob("*.lock"))), 256)

    def test_the_same_key_twice_in_one_run_does_not_deadlock(self) -> None:
        with tempfile.TemporaryDirectory() as d:
            with M.build_dir_locks(Path(d), ["EBOOT.BIN/k", "EBOOT.BIN/k", "EBOOT.BIN/j"]):
                pass


class OverlappingRuns(unittest.TestCase):
    def test_overlapping_runs_on_one_source_keep_their_own_build_files(self) -> None:
        """The reproducer of the flake: run B starts while run A is between its compile and its comparison."""
        with tempfile.TemporaryDirectory() as d:
            tmp = Path(d)
            src = tmp / "src" / "t.c"
            src.parent.mkdir(parents=True)
            src.write_text(HEADER, encoding="utf-8")
            build_root = tmp / "build"

            def out_dir() -> Path:      # the key depends on ROOT, which is patched while the runs are live
                return build_root / "EBOOT.BIN" / M.build_key(src)

            a_compiled, release_a = threading.Event(), threading.Event()
            calls: list[str] = []

            def fake_run_wsl(lines, name, native=None):
                if name != "compile":
                    return
                who = "A" if not calls else "B"
                calls.append(who)
                out_dir().mkdir(parents=True, exist_ok=True)
                (out_dir() / "compile.log").write_text(f"error from {who}\n", encoding="utf-8")
                if who == "A":
                    a_compiled.set()
                    self.assertTrue(release_a.wait(30), "A was never released")

            def argv(tag: str) -> list[str]:
                return ["lbpmatch.py", "--quiet", str(src), "--json", str(tmp / f"{tag}.json")]

            def run():
                M.main()        # reads sys.argv once, at its start: the test sets it before starting each thread

            with patch.dict(os.environ, {**GCC_PATHS, "LBPMATCH_BUILD_ROOT": str(build_root)}), \
                 patch.object(M, "_gcc_profiles", None), patch.object(M, "ROOT", tmp), \
                 patch.object(M, "run_wsl", side_effect=fake_run_wsl):
                saved_argv = sys.argv
                ta, tb = threading.Thread(target=run), threading.Thread(target=run)
                sys.argv = argv("a")
                ta.start()
                self.assertTrue(a_compiled.wait(30))
                sys.argv = argv("b")
                tb.start()
                tb.join(1.5)
                self.assertTrue(tb.is_alive(), "B must wait for A's build directory, not run over it")
                self.assertEqual((out_dir() / "compile.log").read_text(encoding="utf-8"), "error from A\n",
                                 "B wiped or rewrote A's build files while A was still running")
                release_a.set()
                ta.join(30)
                tb.join(30)
                sys.argv = saved_argv
            for tag in "ab":
                row = json.loads((tmp / f"{tag}.json").read_text(encoding="utf-8"))[0]
                self.assertEqual(row["status"], "COMPILE_FAILED")
                self.assertIn(f"error from {tag.upper()}", row["detail"])


class MachineFailures(unittest.TestCase):
    def run_main(self, fake_run_wsl) -> list[dict]:
        with tempfile.TemporaryDirectory() as d:
            tmp = Path(d)
            src = tmp / "t.c"
            src.write_text(HEADER, encoding="utf-8")
            with patch.dict(os.environ, {**GCC_PATHS, "LBPMATCH_BUILD_ROOT": str(tmp / "build")}), \
                 patch.object(M, "_gcc_profiles", None), patch.object(M, "ROOT", tmp), \
                 patch.object(M, "run_wsl", side_effect=fake_run_wsl), \
                 patch.object(sys, "argv", ["lbpmatch.py", "--quiet", str(src), "--json", str(tmp / "r.json")]):
                M.main()
            return json.loads((tmp / "r.json").read_text(encoding="utf-8"))

    def test_a_step_that_left_no_log_is_a_status_not_a_traceback(self) -> None:
        rows = self.run_main(lambda lines, name, native=None: None)
        self.assertEqual(rows[0]["status"], "COMPILE_FAILED")
        self.assertIn("no compile.log", rows[0]["detail"])

    def test_a_compiler_that_died_is_not_reported_as_a_compile_error(self) -> None:
        def fake(lines, name, native=None):
            if name == "compile":
                d = next(Path(os.environ["LBPMATCH_BUILD_ROOT"]).glob("EBOOT.BIN/*"))
                (d / "compile.log").write_text("terminate called after throwing an instance of 'std::filesystem_error'\n"
                                               "  what():  directory iterator cannot advance: Out of memory\n"
                                               "Aborted (core dumped)\n", encoding="utf-8")
        self.assertEqual(self.run_main(fake)[0]["status"], "COMPILE_CRASHED")

    def test_a_variable_that_is_never_set_is_shown_and_in_the_row(self) -> None:
        line = "t.c:3: warning: 'u' is used uninitialized in this function"

        def fake(lines, name, native=None):
            if name == "compile":
                d = next(Path(os.environ["LBPMATCH_BUILD_ROOT"]).glob("EBOOT.BIN/*"))
                (d / "compile.log").write_text(line + "\n", encoding="utf-8")
        with patch("sys.stdout", new_callable=io.StringIO) as out:
            self.assertEqual(self.run_main(fake)[0]["uninitialised"], [line])
        self.assertIn(f"READ THIS: {line}", out.getvalue())

    def test_a_wsl_service_failure_stops_the_run(self) -> None:
        text = ("A connection attempt failed.\r\nError code: Wsl/Service/0x8007274c\r\n").encode("utf-16-le")
        done = subprocess.CompletedProcess([], 4294967295, stdout=text)
        with tempfile.TemporaryDirectory() as d, patch.object(M, "ROOT", Path(d)), \
                patch("subprocess.run", return_value=done) as run, patch.object(M.time, "sleep") as sleep:
            with self.assertRaises(M.ToolFailure) as caught:
                M.run_wsl(["true"], "compile")
            self.assertIn("0x8007274c", str(caught.exception))
            self.assertEqual(run.call_count, M.WSL_CONNECT_ATTEMPTS)     # waited out aloud, then stopped
            self.assertEqual(sleep.call_count, M.WSL_CONNECT_ATTEMPTS - 1)
            self.assertEqual(list((Path(d) / "build").glob("*.sh")), [], "the script must be removed")

    def test_an_instance_that_terminated_is_not_retried(self) -> None:
        text = "The Windows Subsystem for Linux instance has terminated.\r\n".encode("utf-16-le")
        done = subprocess.CompletedProcess([], 1, stdout=text)
        with tempfile.TemporaryDirectory() as d, patch.object(M, "ROOT", Path(d)),                 patch("subprocess.run", return_value=done) as run, patch.object(M.time, "sleep"):
            with self.assertRaises(M.ToolFailure):
                M.run_wsl(["true"], "compile")
            self.assertEqual(run.call_count, 1)

    def test_a_service_that_answers_on_the_second_attempt_runs_the_step_once(self) -> None:
        down = subprocess.CompletedProcess([], 4294967295, stdout="Error code: Wsl/Service/0x8007274c".encode("utf-16-le"))
        up = subprocess.CompletedProcess([], 0, stdout=b"")
        with tempfile.TemporaryDirectory() as d, patch.object(M, "ROOT", Path(d)),                 patch("subprocess.run", side_effect=[down, up]) as run, patch.object(M.time, "sleep"):
            M.run_wsl(["true"], "compile")
            self.assertEqual(run.call_count, 2)

    def test_a_failing_compiler_is_not_a_wsl_failure(self) -> None:
        done = subprocess.CompletedProcess([], 123, stdout=b"")
        with tempfile.TemporaryDirectory() as d, patch.object(M, "ROOT", Path(d)), patch("subprocess.run", return_value=done):
            M.run_wsl(["false"], "compile")      # xargs exits 123 when a compile fails: that is a result, not an outage


def wsl(command: str) -> str:
    return subprocess.run(["wsl.exe", "-e", "sh", "-c", command], capture_output=True, text=True).stdout.strip()


def have_wsl() -> bool:
    return shutil.which("wsl.exe") is not None and wsl("echo ready") == "ready"


class LinuxFolder(unittest.TestCase):
    """A folder of this test in Linux that takes the place of /tmp/lbphdr."""

    def setUp(self) -> None:
        if not have_wsl():
            self.skipTest("no WSL")
        self.store = wsl("mktemp -d /tmp/lbphdr-test.XXXXXX")
        self.assertRegex(self.store, r"^/tmp/lbphdr-test\.\w{6}$")
        self.addCleanup(wsl, f"T={self.store}; chmod -R u+w $T; " + 'rm -rf "${T:?}"')
        folder = tempfile.TemporaryDirectory(prefix="lbpmatch-test-")
        self.addCleanup(folder.cleanup)
        self.tmp = Path(folder.name).resolve()


class SharedInclude(LinuxFolder):
    def stage(self, **env: str) -> tuple[str, str]:
        """(where include/ of a run is, "own" for a copy of its own; the text of a.h in it), after the stage lines."""
        script = self.tmp / "stage.sh"
        with patch.object(M, "SHARED_INCLUDE", self.store), patch.dict(os.environ, env), patch("sys.stderr"):
            lines = M.gcc_stage_lines(self.tmp / "include")
        script.write_text("\n".join([*lines, 'readlink "$LBPINC/include" || echo own', 'cat "$LBPINC/include/a.h"',
                                     M.DROP_OWN_INCLUDE]) + "\n", encoding="utf-8", newline="\n")
        done = subprocess.run(["wsl.exe", "-e", "sh", M.to_wsl(script)], capture_output=True, text=True)
        self.said = done.stderr
        self.assertEqual(done.returncode, 0, done.stderr)
        where, _, text = done.stdout.partition("\n")
        return where, text

    def header(self, name: str, text: str) -> None:
        (self.tmp / "include" / "sub").mkdir(parents=True, exist_ok=True)
        (self.tmp / "include" / name).write_text(text, encoding="utf-8", newline="\n")

    def test_one_copy_for_each_content(self) -> None:
        self.header("a.h", "int a;\n")
        self.header("sub/B.h", "int b;\n")
        first = self.stage()
        self.assertEqual(first, (f"{self.store}/{M.include_key(self.tmp / 'include')}/include", "int a;\n"))
        self.assertEqual(self.stage(), first)
        self.header("a.h", "int c;\n")
        second = self.stage()
        self.assertNotEqual(second[0], first[0])
        self.assertEqual(second[1], "int c;\n")
        self.header("a.h", "int a;\n")
        (self.tmp / "include" / "sub" / "B.h").rename(self.tmp / "include" / "sub" / "C.h")     # a name counts too
        self.assertNotIn(self.stage()[0], (first[0], second[0], "own"))
        self.assertEqual(wsl(f"ls {self.store} | wc -l"), "3")

    def test_a_copy_with_other_content_is_not_used(self) -> None:
        self.header("a.h", "int a;\n")
        where, _text = self.stage()
        wsl(f"chmod u+w {where}/a.h && echo 'int wrong;' > {where}/a.h")
        self.assertEqual(self.stage(), ("own", "int a;\n"))
        self.assertIn("no good shared copy", self.said)

    def test_a_name_with_a_space_and_the_switch_give_an_own_copy(self) -> None:
        self.header("a.h", "int a;\n")
        self.assertEqual(self.stage(LBP_SHARED_INCLUDE="0"), ("own", "int a;\n"))
        self.header("sub/b c.h", "int b;\n")
        self.assertIsNone(M.include_key(self.tmp / "include"))
        self.assertEqual(self.stage(), ("own", "int a;\n"))
        self.assertEqual(wsl(f"ls {self.store}"), "")


SRC = M.ROOT / "src" / "eboot"
# Sony psp-gcc, GCC 4.1.0 with a string, C++ with .bss, .rodata and random names, C++ with a local static, SNC
REAL_SOURCES = ("FUN_08804f24.c", "FUN_088827cc.c", "static_init_088ad9a0.cpp", "map_insert_08805418.cpp", "FUN_08b1526c.c")
MADE = {"wrong.c": ("gcc404xs-Os", "int f(int a) { return a + 77; }"),
        "wrong.cpp": ("gcc404xsg-Os", "struct S { int a, b; int f() const; };\nint S::f() const { return a * b; }"),
        "missing.c": ("gcc404x-O2", "int nobody_defines_this(int);\nint f(int a) { return nobody_defines_this(a) + 1; }"),
        "broken.c": ("gcc410-Os", "#warning said\nint f(int a) { return b; }"),
        "data.c": ("gcc404xs-O2", 'const char *f(void) { return "a string without an address"; }')}
RANDOM_DIGITS = re.compile(rb"(_GLOBAL__[A-Z]+_[\w.]*?_[0-9A-F]{8}_)[0-9A-F]{8}")


class InMemory(LinuxFolder):
    """The in-memory steps against the plain way: the same files, byte for byte, and the same rows."""

    def setUp(self) -> None:
        try:
            for name in ("CAMPAIGN", "PSPDEV_BIN", "GCC_HOME"):
                getattr(M, name)
            M.gcc4_home(), M.snc_exe()
        except (Exception, SystemExit):
            self.skipTest("no configured toolchain/campaign (lbp-config.json)")
        missing = [n for n in REAL_SOURCES if not (SRC / n).is_file()]
        if missing:
            self.skipTest(f"this checkout lacks {', '.join(missing)}")
        super().setUp()
        self.sources = [SRC / n for n in REAL_SOURCES]
        for name, (cc, text) in MADE.items():
            p = self.tmp / name
            symbol = "_ZNK1S1fEv" if name.endswith(".cpp") else "f"
            p.write_text(f"/* LBPMATCH module=EBOOT.BIN start=0x08804f24 end=0x08804f2c symbol={symbol} cc={cc} */\n{text}\n",
                         encoding="utf-8")
            self.sources.append(p)

    def start(self, tag: str, before: str = "", build: str = "", **env: str) -> subprocess.Popen:
        """lbpmatch.py on the sources in a process of its own, with this test's Linux folder; `before` changes the tool."""
        code = (f"import sys; sys.path.insert(0, {str(Path(M.__file__).parent)!r}); import lbpmatch as M\n"
                f"M.SHARED_INCLUDE = {self.store!r}\n{before}\nsys.exit(M.main())")
        return subprocess.Popen([sys.executable, "-c", code, "--parallel", "2", "--json", str(self.tmp / f"{tag}.json"),
                                 *map(str, self.sources)], stdout=subprocess.DEVNULL, stderr=subprocess.PIPE, text=True,
                                env={**os.environ, **env, "LBPMATCH_BUILD_ROOT": str(self.tmp / (build or tag))})

    def result(self, tag: str, run: subprocess.Popen, build: str = "") -> tuple[dict, list, str]:
        """({file: content}, rows, standard error) of a run."""
        said = run.communicate()[1]
        root = self.tmp / (build or tag)
        files = {p.relative_to(root).as_posix(): RANDOM_DIGITS.sub(rb"\1", p.read_bytes())
                 for p in root.rglob("*") if p.is_file() and p.suffix != ".lock"}
        rows = self.tmp / f"{tag}.json"
        self.assertTrue(rows.is_file(), said)
        return files, json.loads(rows.read_text(encoding="utf-8")), said

    def assertSame(self, a: tuple, b: tuple) -> None:
        self.assertEqual(a[1], b[1])
        self.assertEqual(sorted(a[0]), sorted(b[0]))
        self.assertEqual([n for n in a[0] if a[0][n] != b[0][n]], [])

    def test_the_same_files_and_rows_as_the_plain_way(self) -> None:
        plain = self.result("plain", self.start("plain", LBP_IN_MEMORY="0", LBP_SHARED_INCLUDE="0"))
        self.assertEqual(wsl(f"ls {self.store}"), "")
        self.assertEqual([r["status"] for r in plain[1]],
                         ["EXACT"] * len(REAL_SOURCES) + ["MISMATCH", "MISMATCH", "MISSING_SYMBOLS", "COMPILE_FAILED",
                                                          "UNPLACED_SECTION"], plain[1])
        # two runs at the same time on the same sources, with headers that neither has in Linux yet: one waits for the other
        runs = [self.start(tag, build="fast") for tag in "ab"]
        for tag, run in zip("ab", runs):
            fast = self.result(tag, run, "fast")
            self.assertSame(plain, fast)
            self.assertNotIn("Linux memory", fast[2])
        # two that do not wait for each other fill the shared copy at the same time
        wsl(f"mv {self.store}/* {self.store}/.first")
        runs = [self.start(tag) for tag in "cd"]
        for tag, run in zip("cd", runs):
            fast = self.result(tag, run)
            self.assertSame(plain, fast)
            self.assertNotIn("shared copy", fast[2])
        self.assertEqual(wsl(f"ls {self.store} | wc -l"), "1")
        # each step alone fails in Linux: it says so, and the run ends as the plain one
        for step in ("compile", "link"):
            with self.subTest(step=step):
                fails = self.result(step, self.start(step, before=f"""
real = M.run_in_memory
def failing(step, *args, **named):
    M.MEMORY_BOX = "/proc/no/such/folder" if step == {step!r} else "/tmp/lbpbox"
    return real(step, *args, **named)
M.run_in_memory = failing"""))
                self.assertSame(plain, fails)
                self.assertEqual(re.findall(r"the (\w+) step did not work in Linux memory", fails[2]), [step])


class NotInMemory(unittest.TestCase):
    """What counts as a failed in-memory step: nothing of it is used."""

    def run_with(self, returncode: int, stdout: bytes) -> list | None:
        done = subprocess.CompletedProcess([], returncode, stdout=stdout, stderr=b"")
        with tempfile.TemporaryDirectory() as d, patch.object(M, "ROOT", Path(d)), patch("sys.stderr"), \
                patch.object(M, "to_wsl", str), patch("subprocess.run", return_value=done):
            return M.in_memory("link", [({"obj.o": b"1"}, "true"), ({"obj.o": b"2"}, "true")], 2, ("link.log", "linked.elf"))

    def test_a_long_list_goes_in_several_streams(self) -> None:
        seen = []

        def run(step, jobs, *rest):
            seen.append(jobs)
            if "bad" in jobs:
                raise M.NotInMemory("test")
            return [{"link.log": str(j).encode()} for j in jobs]
        with patch.object(M, "JOBS_A_STREAM", 2), patch.object(M, "run_in_memory", run), patch("sys.stderr"):
            self.assertEqual(M.in_memory("link", [1, 2, 3, 4, 5]), [{"link.log": b"%d" % n} for n in range(1, 6)])
            self.assertEqual(seen, [[1, 2], [3, 4], [5]])
            self.assertIsNone(M.in_memory("link", [1, 2, "bad"]))       # one stream that fails: the plain way for all

    def test_what_a_good_step_says_is_passed_on(self) -> None:
        done = subprocess.CompletedProcess([], 0, stdout=M.tar_stream({"0/link.log": b""}, ()), stderr=b"objcopy: a warning\n")
        with tempfile.TemporaryDirectory() as d, patch.object(M, "ROOT", Path(d)), patch.object(M, "to_wsl", str), \
                patch("subprocess.run", return_value=done), patch("sys.stderr", new_callable=io.StringIO) as said:
            self.assertEqual(M.in_memory("link", [({}, "true")], 1, ("link.log",)), [{"link.log": b""}])
        self.assertIn("objcopy: a warning", said.getvalue())

    def test_only_a_whole_result_counts(self) -> None:
        both = {"0/link.log": b"", "1/link.log": b"", "1/linked.elf": b"x"}
        self.assertEqual(self.run_with(0, M.tar_stream(both, ())), [{"link.log": b""}, {"link.log": b"", "linked.elf": b"x"}])
        for case, code, stream in (("exit status", 1, M.tar_stream(both, ())), ("nothing", 0, b""),
                                   ("cut off", 0, M.tar_stream({**both, "1/link.log": b"x" * 5000}, ())[:3000]),
                                   ("a source without a log", 0, M.tar_stream({"0/link.log": b""}, ())),
                                   ("a source too many", 0, M.tar_stream({**both, "7/link.log": b""}, ())),
                                   ("full", 0, M.tar_stream({**both, "0/link.log": b"ld: No space left on device"}, ()))):
            with self.subTest(case=case):
                self.assertIsNone(self.run_with(code, stream))


if __name__ == "__main__":
    unittest.main()
