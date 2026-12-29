#!/usr/bin/env python3
"""lbpwork.py without a compiler or the retail module: every byte and source here is synthetic."""
from __future__ import annotations

import contextlib
import io
import pickle
import sys
import tempfile
import types
import unittest
from pathlib import Path
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpwork as W


def insn(op: int, rs: int = 0, rt: int = 0, low: int = 0) -> int:
    return op << 26 | rs << 21 | rt << 16 | low & 0xFFFF


class Listing(unittest.TestCase):
    def test_vfpu_load_offset_bits_belong_to_the_register(self):
        ws = [insn(15, 0, 2, 0x08BA), insn(54, 2, 0, 0x1230 | 1)]
        self.assertEqual([(at, to) for at, _op, to in W.resolve(ws, 0x08804000)], [(0x08804004, 0x08BA1230)])

    def test_saves_vfpu_needs_both_ends(self):
        save, load, nop = insn(62, 29, 0, 16), insn(54, 29, 0, 16), 0
        self.assertTrue(W.saves_vfpu([save, nop, load]))
        self.assertFalse(W.saves_vfpu([save, nop]))
        self.assertFalse(W.saves_vfpu([insn(62, 4, 0, 16), load]))

    def test_compact_keeps_the_delay_slot_with_its_branch(self):
        rows = [(0x08804000, "beqz a0,L04010", "", False), (0x08804004, "move v0,zero", "", False),
                (0x08804008, "addiu v0,v0,1", "", False), (0x0880400C, "jr ra", "", True), (0x08804010, "nop", "", False)]
        self.assertEqual(W.compact(rows).splitlines(),
                         ["beqz a0,L04010; mv v0,0", "ai v0,v0,1", "L0400c:; jr ra; nop"])


    def test_an_inventory_from_before_the_votes_had_their_name_is_made_again(self):
        made = {"rows": {0x08804000: {"cc_votes": 3}}}
        with tempfile.TemporaryDirectory() as tmp, contextlib.redirect_stdout(io.StringIO()), \
                mock.patch.multiple(W, INV=Path(tmp) / "inv.pkl", build_inventory=lambda: made):
            self.assertIs(W.inventory(), made)      # none saved yet
            W.INV.write_bytes(pickle.dumps({"rows": {0x08804000: {}}}))
            self.assertIs(W.inventory(), made)
            W.INV.write_bytes(pickle.dumps({"rows": {0x08804000: {"cc_votes": 2}}}))
            self.assertEqual(W.inventory()["rows"][0x08804000]["cc_votes"], 2)


class Drafts(unittest.TestCase):
    def test_groups_of_one_name_choose_together(self):
        text = "a {{x:1|~|2}} b {{x:3|~|4}} c {{5|~|6}}"
        self.assertEqual([(m[1], m[2].split("|~|")) for m in W.GROUP.finditer(text)],
                         [("x", ["1", "2"]), ("x", ["3", "4"]), (None, ["5", "6"])])

    def test_offset_cast(self):
        for bad in ("*(int *)(p + 0x14)", "*(unsigned char *)((char *)p + 8) = 1", "x = *(const float*)(q - 4);"):
            self.assertTrue(W.OFFSET_CAST.search(bad), bad)
        for good in ("*(int *)p", "(a * (b + 4))", "p->count + 4", "*(p + 4)"):
            self.assertFalse(W.OFFSET_CAST.search(good), good)

    def test_parked(self):
        with tempfile.TemporaryDirectory() as tmp, mock.patch.object(W, "ROOT", Path(tmp)):
            self.assertEqual(W.parked(), set())
            (Path(tmp) / "try").mkdir()
            (Path(tmp) / "try" / "parked.txt").write_text("# held\n08804000 0x08804010\n", encoding="utf-8")
            self.assertEqual(W.parked(), {0x08804000, 0x08804010})


class Hold(unittest.TestCase):
    def test_a_listed_file_stops_the_compile(self):
        with tempfile.TemporaryDirectory() as tmp, mock.patch.object(W, "ROOT", Path(tmp)), \
                mock.patch.dict(W.os.environ, {"LBP_HOLD": ""}), mock.patch.object(W.subprocess, "run") as run:
            flag = Path(tmp) / "HOLD"
            (Path(tmp) / "try").mkdir()
            (Path(tmp) / "try" / "hold.txt").write_text(f"{flag}\n", encoding="utf-8")
            W.held_back()                       # listed, but absent
            flag.touch()
            with self.assertRaisesRegex(SystemExit, "no compile now"):
                W.match([Path(tmp) / "a.c"])
            run.assert_not_called()


class Headers(unittest.TestCase):
    def test_users_follow_includes(self):
        with tempfile.TemporaryDirectory() as tmp, mock.patch.object(W, "ROOT", Path(tmp)):
            inc = Path(tmp) / "include" / "lbp"
            inc.mkdir(parents=True)
            (inc / "base.h").write_text("struct Base {};\n", encoding="utf-8")
            (inc / "outer.h").write_text('#include "lbp/base.h"\n', encoding="utf-8")
            (inc / "other.h").write_text("struct Other {};\n", encoding="utf-8")
            files = []
            for name, header in (("direct", "base"), ("indirect", "outer"), ("unrelated", "other")):
                files.append(Path(tmp) / f"{name}.cpp")
                files[-1].write_text(f'#include "lbp/{header}.h"\n', encoding="utf-8")
            self.assertEqual([p.stem for p in W.users({"lbp/base.h"}, files)], ["direct", "indirect"])


class Ship(unittest.TestCase):
    """Refusals leave the tree as it was."""

    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.dest = self.root / "src" / W.C.SRC_DIRS[W.MODULE]
        self.dest.mkdir(parents=True)
        (self.root / "symbols").mkdir()
        self.names = self.root / "symbols" / f"{W.MODULE}.txt"
        self.names.write_text("old = 0x08804000;\n", encoding="utf-8")
        self.module = types.SimpleNamespace(ends={0x08804100: 0x08804108}, sources={}, name=W.MODULE)
        self.staged, self.status, self.said = "", "EXACT", []
        self.rows = {0x08804100: {"cls": "game", "starter": False}}
        for name, value in (("ROOT", self.root), ("Module", lambda: self.module), ("git", self.git),
                            ("inventory", lambda: {"rows": self.rows}), ("clones", lambda *_a: []),
                            ("match", lambda files, _x=None: {f: {"status": self.status} for f in files})):
            p = mock.patch.object(W, name, value)
            p.start()
            self.addCleanup(p.stop)

    def git(self, *args):
        self.said.append(args)
        return self.staged if args[:2] == ("diff", "--cached") else ""

    NOTE = "/* Reconstruction by an AI agent from the disassembly (A Model 1); exact match verified. */\n"

    def ship(self, body="return 0;", start=0x08804100, note=NOTE):
        draft = self.root / "draft_08804100.c"
        draft.write_text(f"/* LBPMATCH module={W.MODULE} start=0x{start:08x} end=0x{start + 8:08x} symbol=f lang=c99 */\n{note}"
                         f"int f(int *p) {{ {body} }}\n", encoding="utf-8")
        args = types.SimpleNamespace(files=[draft], message="m", trailer="t", no_clones=False)
        gate = types.SimpleNamespace(returncode=self.gate, stdout="gate says no", stderr="")
        with mock.patch.object(W.subprocess, "run", self.gate_run or (lambda *_a, **_k: gate)), mock.patch("builtins.print"):
            return W.cmd_ship(args)

    gate, gate_run = 0, None

    def refused(self, word, **kw):
        with self.assertRaisesRegex(SystemExit, word):
            self.ship(**kw)
        self.assertEqual(list(self.dest.iterdir()), [])
        self.assertEqual(self.names.read_text(encoding="utf-8"), "old = 0x08804000;\n")
        self.assertFalse([a for a in self.said if a[0] in ("add", "commit")])

    def test_exact_is_committed(self):
        self.assertEqual(self.ship(), 0)
        self.assertEqual([p.name for p in self.dest.iterdir()], ["draft_08804100.c"])
        self.assertTrue([a for a in self.said if a[0] == "commit"])

    def test_not_exact(self):
        self.status = "MISMATCH"
        self.refused("not exact")

    def test_gate(self):
        self.gate = 1
        self.refused("gate says no")

    def test_gate_cannot_start(self):
        self.gate_run = mock.Mock(side_effect=OSError("no gate"))
        with self.assertRaisesRegex(OSError, "no gate"):
            self.ship()
        self.assertEqual(list(self.dest.iterdir()), [])
        self.assertFalse([a for a in self.said if a[0] in ("add", "commit")])

    def test_map_read_fails_after_the_gate(self):
        other = self.names.parent / "OTHER.PRX.txt"
        read = Path.read_text

        def gate(*_a, **_k):
            other.touch()
            return types.SimpleNamespace(returncode=0)

        def read_map(path, *args, **kw):
            if path == other:
                raise OSError("map unavailable")
            return read(path, *args, **kw)

        self.gate_run = gate
        with mock.patch.object(Path, "read_text", read_map), self.assertRaisesRegex(OSError, "map unavailable"):
            self.ship()
        self.assertEqual(list(self.dest.iterdir()), [])
        self.assertFalse([a for a in self.said if a[0] in ("add", "commit")])

    def test_failed_gate_removes_only_our_clone_lines(self):
        clone = self.root / "clone.c"
        clone.write_text("int g(void) { return 0; }\n", encoding="utf-8")
        build = self.root / "build" / W.MODULE / W.M.build_key(clone)
        build.mkdir(parents=True)
        (build / "syms.ld").write_text("g = 0x08804200;\n", encoding="utf-8")
        before = self.names.read_bytes()
        later = b"other = 0x08804300;\r\n"

        def gate(*_a, **_k):
            self.assertTrue((self.dest / clone.name).exists())
            self.assertIn(b"g = 0x08804200;", self.names.read_bytes())
            with self.names.open("ab") as stream:
                stream.write(later)
            return types.SimpleNamespace(returncode=1, stdout="gate says no", stderr="")

        self.gate_run = gate
        with mock.patch.object(W, "WORK", self.root), mock.patch.object(W, "clones", return_value=[(clone, {"g": 0x08804200})]):
            with self.assertRaisesRegex(SystemExit, "gate says no"):
                self.ship()
        self.assertEqual(list(self.dest.iterdir()), [])
        self.assertEqual(self.names.read_bytes(), before + later)
        self.assertFalse([a for a in self.said if a[0] in ("add", "commit")])

    def test_failed_commit_undoes_staging_and_installation(self):
        def git(*args):
            if args[0] == "commit":
                raise OSError("commit failed")
            return self.git(*args)

        with mock.patch.object(W, "git", git), self.assertRaisesRegex(OSError, "commit failed"):
            self.ship()
        self.assertEqual(list(self.dest.iterdir()), [])
        self.assertEqual(self.said[-1][:2], ("restore", "--staged"))

    def near_misses(self):
        wip = self.root / "wip"
        wip.mkdir()
        near, other = wip / "near.c", wip / "other.c"
        near.write_bytes(f"/* LBPMATCH module={W.MODULE} start=0x08804100 end=0x08804108 symbol=f */\r\nint f;\n".encode())
        other.write_text(f"/* LBPMATCH module={W.MODULE} start=0x08804200 end=0x08804208 symbol=g */\n", encoding="utf-8")
        p = mock.patch.object(W.lbplint, "removable", lambda root, finished: (sorted(finished), {}))
        p.start()
        self.addCleanup(p.stop)
        return near, other, near.read_bytes()

    def test_a_near_miss_that_git_does_not_have_stays(self):
        near, _other, was = self.near_misses()
        with mock.patch.object(W.lbplint, "removable", lambda root, finished: ([], {f: "not committed" for f in finished})):
            self.assertEqual(self.ship(), 0)
        self.assertEqual(near.read_bytes(), was)
        self.assertFalse([a for a in self.said if a[0] == "rm"])

    def test_a_shipped_function_takes_its_near_miss_along(self):
        near, other, _ = self.near_misses()
        self.assertEqual(self.ship(), 0)
        self.assertEqual((near.exists(), other.exists()), (False, True))
        self.assertIn(("rm", "-q", "--cached", "--ignore-unmatch", "--", str(near)), self.said)

    def test_a_refused_commit_brings_the_near_miss_back(self):
        near, other, was = self.near_misses()

        def git(*args):
            self.said.append(args)
            if args[0] == "commit":
                raise SystemExit("REFUSED by a hook")
            return ""
        with mock.patch.object(W, "git", git), self.assertRaisesRegex(SystemExit, "by a hook"):
            self.ship()
        self.assertEqual(list(self.dest.iterdir()), [])
        self.assertEqual(near.read_bytes(), was)
        self.assertIn(str(near), next(a for a in self.said if a[0] == "restore"))

    def test_staged_files_of_others(self):
        self.staged = "include/lbp/x.h\n"
        self.refused("already staged")

    def test_starter_function(self):
        self.rows[0x08804100]["starter"] = True
        self.refused("starter")

    def test_symbol_line_that_moves_an_address_name(self):
        """The worktree's own symbol map goes into the commit, so a literal's name may not point elsewhere in it."""
        lines = "old = 0x08804000;\nLIT_08900010 = 0x08900020;\n"
        self.names.write_text(lines, encoding="utf-8", newline="\n")
        with self.assertRaisesRegex(SystemExit, "LIT_08900010 = 0x08900020 contradicts"):
            self.ship()
        self.assertEqual(list(self.dest.iterdir()), [])
        self.assertEqual(self.names.read_text(encoding="utf-8"), lines)     # the line is the author's to mend
        self.assertFalse([a for a in self.said if a[0] in ("add", "commit")])

    def test_symbol_line_in_the_map_of_another_module(self):
        """The commit takes the whole symbols/ folder; a list of literals in it is no symbol map."""
        (self.names.parent / "OTHER.PRX.literals.txt").write_text("0x08900010 s\n", encoding="utf-8")
        self.assertEqual(self.ship(), 0)
        for f in self.dest.iterdir():
            f.unlink()
        self.said.clear()
        (self.names.parent / "OTHER.PRX.txt").write_text("LIT_00010010 = 0x00010020;\n", encoding="utf-8")
        self.refused("OTHER.PRX.txt: line 1: LIT_00010010 = 0x00010020 contradicts")

    def test_a_folder_named_like_a_map(self):
        (self.names.parent / "OTHER.PRX.txt").mkdir()
        self.assertEqual(self.ship(), 0)

    def test_a_map_that_is_not_utf8(self):
        (self.names.parent / "OTHER.PRX.txt").write_bytes(b"caf\xe9 = 0x00010010;\n")
        self.refused("OTHER.PRX.txt: not UTF-8")

    def test_active_map_is_checked_before_module_load(self):
        def module():
            W.M.load_symbols(W.MODULE)
            return self.module

        invalid = b"caf\xe9 = 0x08804000;\n"
        self.names.write_bytes(invalid)
        with mock.patch.object(W.M, "ROOT", self.root), mock.patch.object(W, "Module", module):
            with self.assertRaisesRegex(SystemExit, f"REFUSED symbols/{self.names.name}: not UTF-8"):
                self.ship()
        self.assertEqual(self.names.read_bytes(), invalid)
        self.assertEqual(list(self.dest.iterdir()), [])
        self.assertFalse([a for a in self.said if a[0] in ("add", "commit")])

    def test_a_map_that_changes_while_the_gate_runs(self):
        """What the commit takes is what was checked, so the maps are read again right before staging."""
        def gate(*_a, **_k):
            (self.names.parent / "OTHER.PRX.txt").write_text("LIT_00010010 = 0x00010020;\n", encoding="utf-8")
            return types.SimpleNamespace(returncode=0, stdout="", stderr="")
        self.gate_run = gate
        self.refused("OTHER.PRX.txt: line 1: LIT_00010010 = 0x00010020 contradicts")

    def test_code_that_is_never_published(self):
        self.rows[0x08804100]["cls"] = "sony-sdk"
        self.refused("never published")

    def test_wrong_end(self):
        self.module.ends[0x08804100] = 0x08804110
        self.refused("ends at")

    def test_note(self):
        self.refused("no provenance note", note="")
        self.refused("no provenance note", note="/* Written by hand from the retail listing (A Model 1); exact match verified. */\n")
        self.refused("a person wrote it", note="/* Hand-written reconstruction from the disassembly; exact match verified. */\n")
        self.refused("a person wrote it", note="/* Hand-written reconstruction from the disassembly (A Model 1); exact. */\n")
        self.refused("a person wrote it", note="/* Ghidra pseudocode (lbpgen.py tag a) corrected by hand (A Model 1): x. */\n")
        self.refused("name your model", note="/* Reconstruction by an AI agent from the disassembly; exact match verified. */\n")
        self.refused("name your model", note=self.NOTE.replace("A Model 1", "tool not recorded"))
        self.refused("name your model", note=self.NOTE.replace("A Model 1", W.YOUR_MODEL))

    def test_offset_cast(self):
        self.refused("cast", body="return *(int *)((char *)p + 4);")


if __name__ == "__main__":
    unittest.main()
