#!/usr/bin/env python3
"""Synthetic tests for the behavioural check (tools/lbpcheck.py) and its interpreter (tools/lbpinterp.py).

No game data: every function here is a few hand-assembled instructions. The acceptance pair of LBP-PSP-Decomp issue #6:
two functions that differ only in register allocation give SAME_RESULTS, and a third with one wrong immediate names
the first differing register. When Nakagawa Recomp's run_elf is available (LBPCHECK_RUN_ELF, or a checkout to build
it from in LBPCHECK_NAKAGAWA_SRC or lbp-config's nakagawa_root, with g++ on PATH), the same functions also run in
it and both interpreters must agree; otherwise those tests are skipped.
"""
from __future__ import annotations

import atexit
import json
import os
import shutil
import struct
import subprocess
import sys
import tempfile
import unittest
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpcheck as C  # noqa: E402
import lbpinterp as I  # noqa: E402

R = I.REG_INDEX
BASE = 0x08900000


# A tiny assembler for the encodings the tests use.
def _r(name: str) -> int:
    return R[name]


def special(funct: int, rd: str = "zero", rs: str = "zero", rt: str = "zero", sa: int = 0) -> int:
    return (_r(rs) << 21) | (_r(rt) << 16) | (_r(rd) << 11) | (sa << 6) | funct


def itype(op: int, rt: str, rs: str, imm: int) -> int:
    return (op << 26) | (_r(rs) << 21) | (_r(rt) << 16) | (imm & 0xFFFF)


def addu(rd, rs, rt): return special(0x21, rd, rs, rt)
def subu(rd, rs, rt): return special(0x23, rd, rs, rt)
def sll(rd, rt, sa): return special(0x00, rd, "zero", rt, sa)
def mult(rs, rt): return special(0x18, "zero", rs, rt)
def div(rs, rt): return special(0x1A, "zero", rs, rt)
def mflo(rd): return special(0x12, rd)
def jr(rs): return special(0x08, "zero", rs)
def addiu(rt, rs, imm): return itype(0x09, rt, rs, imm)
def ori(rt, rs, imm): return itype(0x0D, rt, rs, imm)
def lui(rt, imm): return itype(0x0F, rt, "zero", imm)
def lw(rt, base, imm): return itype(0x23, rt, base, imm)
def sw(rt, base, imm): return itype(0x2B, rt, base, imm)
def lwl(rt, base, imm): return itype(0x22, rt, base, imm)
def lwr(rt, base, imm): return itype(0x26, rt, base, imm)
def bne(rs, rt, off): return itype(0x05, rt, rs, off)
def beql(rs, rt, off): return itype(0x14, rt, rs, off)
def jal(target): return (3 << 26) | ((target >> 2) & 0x03FFFFFF)
def j(target): return (2 << 26) | ((target >> 2) & 0x03FFFFFF)
def ext(rt, rs, pos, size): return (0x1F << 26) | (_r(rs) << 21) | (_r(rt) << 16) | ((size - 1) << 11) | (pos << 6)
def ins(rt, rs, pos, size): return (0x1F << 26) | (_r(rs) << 21) | (_r(rt) << 16) | ((pos + size - 1) << 11) | (pos << 6) | 4
def mtc1(rt, fs): return (0x11 << 26) | (4 << 21) | (_r(rt) << 16) | (fs << 11)
def mfc1(rt, fs): return (0x11 << 26) | (_r(rt) << 16) | (fs << 11)
def add_s(fd, fs, ft): return (0x11 << 26) | (0x10 << 21) | (ft << 16) | (fs << 11) | (fd << 6)
def c_lt_s(fs, ft): return (0x11 << 26) | (0x10 << 21) | (ft << 16) | (fs << 11) | 0x3C
def bc1t(off): return (0x11 << 26) | (8 << 21) | (1 << 16) | (off & 0xFFFF)
NOP = 0
VFPU_VEXP2 = 0xD0140000                                    # vexp2.s S000, S000: the interpreter names it, no more


def code(*words: int) -> bytes:
    return b"".join(w.to_bytes(4, "little") for w in words)


def body(regs: tuple[str, str, str], imm: int = 7) -> bytes:
    """(a0 + a1) * 3 + *a2 + imm, stored to a2[1] and returned; one saved register and two temporaries."""
    s, t, u = regs
    slot = 0 if s == "s0" else 4
    return code(addiu("sp", "sp", -16), sw(s, "sp", slot),
                addu(s, "a0", "a1"), sll(t, s, 1), addu("v0", t, s),
                lw(u, "a2", 0), addu("v0", "v0", u), addiu("v0", "v0", imm), sw("v0", "a2", 4),
                lw(s, "sp", slot), jr("ra"), addiu("sp", "sp", 16))


ORIGINAL = body(("s0", "t0", "t1"))
REALLOCATED = body(("s1", "t2", "t3"))                     # differs only in register allocation (and the save slot)
WRONG_IMMEDIATE = body(("s0", "t0", "t1"), imm=8)          # one wrong immediate


_STATES: dict[tuple[int, int], list[C.StartState]] = {}


def states(n: int = 40, seed: int = 1) -> list[C.StartState]:
    """Fresh copies of the first n random states of a seed (made once; the tests may change their copies)."""
    if (n, seed) not in _STATES:
        _STATES[(n, seed)] = [C.random_state(i, seed) for i in range(n)]
    return [C.StartState(s.label, s.cpu.copy(), list(s.blocks), s.sp) for s in _STATES[(n, seed)]]


def check(original: bytes, candidate: bytes, **kw) -> C.Report:
    return C.check(C.Function("synthetic", BASE, original, candidate), kw.pop("states", None) or states(),
                   kw.pop("runner", C.run_builtin), **kw)


def run_one(words: bytes, setup: dict[str, int], memory: list[tuple[int, bytes]] = (), fpr: dict[int, int] = ()):
    mem = I.Memory()
    for a, d in memory:
        mem.map(a, d)
    mem.map(BASE, words)
    st = I.CpuState()
    for k, v in setup.items():
        st.gpr[R[k]] = v & I.MASK
    for k, v in dict(fpr).items():
        st.fpr[k] = v
    st.gpr[31] = I.RETURN_SENTINEL
    return I.run(mem, st, BASE, BASE + len(words))


class AcceptanceTest(unittest.TestCase):
    def test_register_allocation_only_gives_same_results(self):
        rep = check(ORIGINAL, REALLOCATED)
        self.assertEqual(rep.verdict, "SAME_RESULTS", rep.line())
        self.assertIn("same results", rep.text)
        self.assertIn(f"behaves like the original on {rep.same} states", rep.text)
        self.assertIn("Not a match", rep.text)
        self.assertGreater(rep.same, 10)

    def test_one_wrong_immediate_names_the_first_differing_register(self):
        rep = check(ORIGINAL, WRONG_IMMEDIATE)
        self.assertEqual(rep.verdict, "DIFFERENT", rep.line())
        self.assertRegex(rep.first_difference["difference"], r"^v0: original 0x[0-9a-f]{8}, candidate 0x[0-9a-f]{8}$")
        self.assertIn("first difference v0", rep.text)

    def test_strict_mode_sees_the_temporaries(self):
        rep = check(ORIGINAL, REALLOCATED, strict=True)
        self.assertEqual(rep.verdict, "DIFFERENT")
        self.assertRegex(rep.first_difference["difference"], r"^(t0|s1|t1|t2|t3): ")

    def test_states_are_reproducible(self):
        a, b = C.random_state(5, 3), C.random_state(5, 3)
        self.assertEqual(a.cpu, b.cpu)
        self.assertEqual(a.blocks, b.blocks)
        self.assertNotEqual(a.cpu, C.random_state(6, 3).cpu)
        self.assertEqual(a.cpu.gpr[29], C.ENTRY_SP)
        self.assertEqual(a.cpu.gpr[31], I.RETURN_SENTINEL)

    def test_edge_values_appear(self):
        seen = {w for i in range(40) for w in C.random_state(i, 1).cpu.gpr}
        for v in (0, 1, 0xFFFFFFFF, 0x80000000, 0x7FFFFFFF):
            self.assertIn(v, seen)
        floats = {w for i in range(40) for w in C.random_state(i, 1).cpu.fpr}
        for v in (0x7F800000, 0xFF800000, 0x7FC00000, 0x80000000):
            self.assertIn(v, floats)


class ExitTest(unittest.TestCase):
    def call(self, arg_imm: int) -> bytes:
        return code(addiu("sp", "sp", -8), sw("ra", "sp", 0), jal(0x08A00000), addiu("a0", "a1", arg_imm),
                    lw("ra", "sp", 0), jr("ra"), addiu("sp", "sp", 8))

    def test_call_compares_arguments_not_the_return_address(self):
        a = self.call(4)
        b = code(addiu("sp", "sp", -16), sw("ra", "sp", 8), jal(0x08A00000), addiu("a0", "a1", 4),
                 lw("ra", "sp", 8), jr("ra"), addiu("sp", "sp", 16))
        rep = check(a, b)
        self.assertEqual(rep.verdict, "SAME_TO_CALL", rep.line())

    def test_call_with_a_wrong_argument(self):
        rep = check(self.call(4), self.call(5))
        self.assertEqual(rep.verdict, "DIFFERENT")
        self.assertTrue(rep.first_difference["difference"].startswith("a0: "), rep.line())
        self.assertIn("called 0x08a00000", rep.first_difference["original_exit"])

    def test_different_exits(self):
        returns = code(jr("ra"), addiu("v0", "zero", 1))
        rep = check(returns, self.call(4))
        self.assertEqual(rep.verdict, "DIFFERENT")
        self.assertIn("exit: original returned, candidate called 0x08a00000", rep.text)

    def test_unmodelled_instruction_is_not_checked_by_name(self):
        rep = check(code(VFPU_VEXP2, jr("ra"), NOP), code(jr("ra"), NOP))
        self.assertEqual(rep.verdict, "NOT_CHECKED")
        self.assertIn("vexp2.s: VFPU instruction not modelled", rep.text)

    def test_division_by_zero_is_not_checked(self):
        f = code(div("a0", "a1"), mflo("v0"), jr("ra"), NOP)
        rep = check(f, f, states=[self.state(a0=7, a1=0)])
        self.assertEqual(rep.verdict, "NOT_CHECKED")
        self.assertIn("division by zero", rep.text)

    def test_a_division_by_zero_on_one_side_only_is_a_difference(self):
        divides = code(div("a0", "a1"), jr("ra"), addiu("v0", "zero", 1))
        guarded = code(NOP, jr("ra"), addiu("v0", "zero", 1))
        for name, original, candidate in (("candidate", guarded, divides), ("original", divides, guarded)):
            with self.subTest(name):
                rep = check(original, candidate, states=[self.state(a0=7, a1=2), self.state(a0=7, a1=0)])
                self.assertEqual((rep.verdict, rep.same, rep.different), ("DIFFERENT", 1, 1))
                self.assertIn(f"only the {name} divides by zero", rep.text)
        rep = check(divides, divides, states=[self.state(a0=7, a1=2), self.state(a0=7, a1=0)])
        self.assertEqual((rep.verdict, rep.same, sum(rep.not_checked.values())), ("SAME_RESULTS", 1, 1))
        # the original divides by zero and the candidate cannot be judged: still not checked, not a difference
        rep = check(divides, code(VFPU_VEXP2, jr("ra"), NOP), states=[self.state(a0=7, a1=0)])
        self.assertEqual(rep.verdict, "NOT_CHECKED")

    def test_a_float_result_that_differs_is_named_when_it_is_not_compared(self):
        def returns_float(bits: int) -> bytes:
            return code(lui("t0", bits >> 16), mtc1("t0", 0), jr("ra"), addiu("v0", "zero", 0))
        one, two = returns_float(0x3F800000), returns_float(0x40000000)
        for returns in ("int", "int64"):
            rep = check(one, two, returns=returns, states=states(5)) if returns == "int" else \
                check(code(addiu("v1", "zero", 0)) + one, code(addiu("v1", "zero", 0)) + two, returns=returns, states=states(5))
            self.assertEqual((rep.verdict, rep.float_differs), ("SAME_RESULTS", 5))
            self.assertIn(f"$f0 differs on 5 of the same states and was NOT compared (--returns {returns})", rep.text)
            self.assertEqual(rep.as_json()["float_result_differs"], 5)
        self.assertEqual(check(one, two, returns="float", states=states(5)).verdict, "DIFFERENT")
        self.assertNotIn("$f0", check(one, one, states=states(5)).text)             # nothing to say when it is the same
        self.assertNotIn("$f0", check(one, two, returns="void", states=states(5)).text)    # asked not to look at a result

    def test_candidate_fault_where_the_original_finished_is_a_difference(self):
        rep = check(code(jr("ra"), NOP), code(lw("v0", "zero", 0), jr("ra"), NOP), states=[self.state()])
        self.assertEqual(rep.verdict, "DIFFERENT")
        self.assertIn("outside the modelled memory", rep.text)

    @staticmethod
    def state(**regs: int) -> C.StartState:
        st = C.random_state(0, 1)
        for k, v in regs.items():
            st.cpu.gpr[R[k]] = v
        return st


class InterpreterTest(unittest.TestCase):
    def test_unaligned_word_load(self):
        mem = [(0x0A000000, bytes(range(16)))]
        out = run_one(code(lwl("v0", "a0", 3), lwr("v0", "a0", 0), jr("ra"), NOP), {"a0": 0x0A000005}, mem)
        self.assertEqual(out.kind, "return")
        self.assertEqual(out.state.gpr[2], 0x08070605)

    def test_ext_ins(self):
        out = run_one(code(ext("v0", "a0", 4, 8), ins("v1", "a0", 8, 4), jr("ra"), NOP),
                      {"a0": 0x12345678, "v1": 0xFFFFFFFF})
        self.assertEqual(out.state.gpr[2], 0x67)
        self.assertEqual(out.state.gpr[3], 0xFFFFF8FF)

    def test_multiply_and_loop(self):
        # v0 = a0 * a1 by repeated addition (a branch with its delay slot), then checked with mult
        f = code(ori("v0", "zero", 0), addu("v0", "v0", "a0"), addiu("a1", "a1", -1), bne("a1", "zero", -3), NOP,
                 mult("a0", "a2"), mflo("v1"), jr("ra"), NOP)
        out = run_one(f, {"a0": 7, "a1": 6, "a2": 6})
        self.assertEqual((out.state.gpr[2], out.state.gpr[3]), (42, 42))

    def test_likely_branch_annuls_its_delay_slot(self):
        f = code(beql("a0", "zero", 2), addiu("v0", "zero", 1), addiu("v1", "zero", 2), jr("ra"), NOP)
        out = run_one(f, {"a0": 5, "v0": 9, "v1": 9})
        self.assertEqual((out.state.gpr[2], out.state.gpr[3]), (9, 2))

    def test_single_float_add_and_compare(self):
        f = code(mtc1("a0", 0), mtc1("a1", 1), add_s(2, 0, 1), c_lt_s(0, 2), bc1t(2), addiu("v1", "zero", 1),
                 addiu("v1", "zero", 2), mfc1("v0", 2), jr("ra"), NOP)
        out = run_one(f, {"a0": 0x3F800000, "a1": 0x3F000000})
        self.assertEqual(out.state.gpr[2], 0x3FC00000)              # 1.0 + 0.5
        self.assertEqual(out.state.gpr[3], 1)                       # taken: the delay slot ran, the next did not

    def test_nan_and_infinity(self):
        self.assertEqual(I.bits_of(I.f32(0x7F800000) - I.f32(0x7F800000)), I.CANONICAL_NAN)
        self.assertEqual(I.bits_of(I.f32(0x7F7FFFFF) * 2.0), 0x7F800000)
        self.assertEqual(I.to_word(I.f32(0x7FC00000), "trunc"), I.INVALID_WORD)
        self.assertEqual(I.to_word(2.5, "nearest"), 2)

    def test_branch_in_a_delay_slot_is_refused(self):
        out = run_one(code(jr("ra"), jr("ra"), NOP), {})
        self.assertEqual(out.kind, "unsupported")
        self.assertIn("delay slot", out.detail)

    def test_written_bytes_keep_their_old_value(self):
        mem = [(0x0A000000, bytes([0xAA] * 8))]
        out = run_one(code(sw("a1", "a0", 0), jr("ra"), NOP), {"a0": 0x0A000000, "a1": 0x01020304}, mem)
        self.assertEqual(out.before, {0x0A000000 + i: 0xAA for i in range(4)})
        self.assertEqual(out.after, {0x0A000000: 4, 0x0A000001: 3, 0x0A000002: 2, 0x0A000003: 1})

    def test_falling_off_the_end_after_a_local_call_is_a_jump(self):
        # jal to a label inside the function, then run off its end: the exit is a fall-through, not that call
        out = run_one(code(jal(BASE + 8), NOP, addiu("v0", "zero", 1)), {})
        self.assertEqual((out.kind, out.target), ("jump", BASE + 12))
        self.assertEqual(out.state.gpr[R["v0"]], 1)

    def test_self_test(self):
        self.assertEqual(I.self_test(quiet=True), 0)


    def test_falling_off_the_end_after_an_untaken_likely_branch_is_a_jump(self):
        # the branch annuls its delay slot, so the call before it is not what left the function
        out = run_one(code(jal(BASE + 8), NOP, beql("a0", "zero", 4), NOP), {"a0": 1})
        self.assertEqual((out.kind, out.target, out.fell_off), ("jump", BASE + 16, True))


class CapturedStateTest(unittest.TestCase):
    def test_captured_state_runs(self):
        with tempfile.TemporaryDirectory() as tmp:
            p = Path(tmp) / "one.json"
            p.write_text(json.dumps({"format": C.STATE_FORMAT, "gpr": {"a0": "0x3", "a1": "4", "a2": "0x0a000010",
                                                                       "sp": "0x0a10c000", "ra": "0x1234"},
                                     "fpr": {"f12": "0x3f800000"},
                                     "memory": [{"address": "0x0a000000", "hex": "00" * 64},
                                                {"address": "0x0a100000", "hex": "00" * 0xC000}]}))
            sts = C.captured_states(Path(tmp))
        self.assertEqual(len(sts), 1)
        self.assertEqual(sts[0].cpu.gpr[31], I.RETURN_SENTINEL)
        self.assertEqual(sts[0].cpu.fpr[12], 0x3F800000)
        rep = check(ORIGINAL, WRONG_IMMEDIATE, states=sts)
        self.assertEqual(rep.verdict, "DIFFERENT")
        self.assertEqual(rep.first_difference["difference"], "v0: original 0x0000001c, candidate 0x0000001d")

    @staticmethod
    def snapshot(entry=BASE, gpr=None, blocks=(), version=3, size=1000, condition=0) -> bytes:
        record = bytearray(1000)
        for name, v in (gpr or {}).items():
            struct.pack_into("<I", record, 4 * R[name], v)
        struct.pack_into("<II", record, 128, 0x11, 0x22)                   # hi, lo
        struct.pack_into("<I", record, 140 + 4 * 12, 0x3F800000)            # f12
        struct.pack_into("<II", record, 268, 0, condition)                  # fcr31, the FP condition
        out = b"NKSNAP01" + struct.pack("<II", version, size) + bytes(record) + struct.pack("<II", entry, len(blocks))
        return out + b"".join(struct.pack("<II", a, len(d)) + d for a, d in blocks)

    def read(self, data: bytes):
        with tempfile.TemporaryDirectory() as tmp:
            (Path(tmp) / "call.nksnap").write_bytes(data)
            return C.captured_states(Path(tmp))

    def test_a_snapshot_is_a_starting_state(self):
        st, = self.read(self.snapshot(gpr={"a0": 3, "a1": 4, "a2": 0x0A000010, "sp": 0x0A10C000, "ra": 0x1234}, condition=1,
                                      blocks=[(BASE, ORIGINAL)]))
        self.assertEqual((st.entry, st.sp, st.cpu.gpr[4], st.cpu.gpr[31]), (BASE, 0x0A10C000, 3, I.RETURN_SENTINEL))
        self.assertEqual((st.cpu.hi, st.cpu.lo, st.cpu.fpr[12], st.cpu.fcr31), (0x11, 0x22, 0x3F800000, I.FCC0))
        rep = check(ORIGINAL, WRONG_IMMEDIATE, states=[st])
        self.assertEqual(rep.first_difference["difference"], "v0: original 0x0000001c, candidate 0x0000001d")

    def test_a_damaged_or_newer_snapshot_is_refused(self):
        good = self.snapshot(blocks=[(0x0A000000, bytes(8))])
        for name, data, why in (("cut short", good[:-1], "cut short"), ("one byte more", good + b"x", "1 bytes after"),
                                ("newer record", self.snapshot(version=4), "is version 4"),
                                ("another size", self.snapshot(size=996), "with 996 bytes"),
                                ("overlapping blocks", self.snapshot(blocks=[(BASE + 4, bytes(8)), (BASE, bytes(8))]),
                                 "overlap"),
                                ("no snapshot", b"x" * 2000, "not an nksnap")):
            with self.subTest(name), self.assertRaisesRegex(C.NotChecked, why):
                self.read(data)

    def in_game(self, original: bytes, candidate: bytes, blocks, segment=b"", **registers) -> C.Report:
        """The verdict on one snapshot whose blocks also hold the function's code, over a module file of `segment`."""
        code_page = original.ljust(0x100, b"\0")
        st, = self.read(self.snapshot(gpr={"sp": 0x09000000, **registers}, blocks=[(BASE, code_page), *blocks]))
        fn = C.Function("f", BASE, original, candidate, [(BASE, original.ljust(0x1C0, b"\0") + segment)])
        return C.check(fn, [st], C.run_builtin)

    def test_a_global_has_the_value_it_had_in_the_game(self):
        original = loads(DATA)
        same = code(jr("ra"), addiu("v0", "zero", 9))
        block = (DATA & ~0xFF, bytes(DATA & 0xFF) + code(9) + bytes(0x3C))
        rep = self.in_game(original, same.ljust(len(original), b"\0"), [block], code(5))
        self.assertEqual(rep.verdict, "SAME_RESULTS", rep.text)
        rep = self.in_game(original, code(jr("ra"), addiu("v0", "zero", 5)).ljust(len(original), b"\0"), [block], code(5))
        self.assertIn("original 0x00000009, candidate 0x00000005", rep.text)

    def test_memory_a_snapshot_leaves_out_was_zero(self):
        # the module's file has 7 there; in the game the whole page was 0, so the snapshot has no block for it
        original = loads(DATA)
        for value, verdict in ((7, "DIFFERENT"), (0, "SAME_RESULTS")):
            with self.subTest(value=value):
                constant = code(jr("ra"), addiu("v0", "zero", value)).ljust(len(original), b"\0")
                rep = self.in_game(original, constant, [], code(7))
                self.assertEqual(rep.verdict, verdict, rep.text)

    def test_a_snapshot_without_the_functions_code_is_not_used(self):
        st, = self.read(self.snapshot(gpr={"sp": 0x09000000}))
        rep = check(ORIGINAL, ORIGINAL, states=[st])
        self.assertEqual(rep.verdict, "NOT_CHECKED")
        self.assertIn("does not hold the function's own code", rep.text)

    def test_a_store_far_below_the_stack_pointer_is_not_the_functions_frame(self):
        # in a real run another object can lie there; only the stack either side really used is left out
        nothing = code(jr("ra"), addiu("v0", "zero", 1), NOP)
        stray = code(sw("a0", "sp", -0x7000), jr("ra"), addiu("v0", "zero", 1))
        rep = self.in_game(nothing, stray, [], a0=5)
        self.assertEqual(rep.verdict, "DIFFERENT", rep.text)
        self.assertIn("only the candidate wrote it", rep.text)
        # nor does a deeper frame on the other side hide it
        deep = code(addiu("sp", "sp", -128), NOP, jr("ra"), addiu("sp", "sp", 128))
        stray = code(sw("a0", "sp", -0x40), NOP, jr("ra"), NOP)
        for original, candidate, who in ((deep, stray, "candidate"), (stray, deep, "original")):
            rep = self.in_game(original, candidate, [], a0=5)
            self.assertIn(f"only the {who} wrote it", rep.text)
        framed = code(addiu("sp", "sp", -16), sw("a0", "sp", 4), jr("ra"), addiu("sp", "sp", 16))
        other = code(addiu("sp", "sp", -16), sw("a0", "sp", 8), jr("ra"), addiu("sp", "sp", 16))
        self.assertEqual(self.in_game(framed, other, [], a0=5, v0=0).verdict, "SAME_RESULTS")

    def test_a_store_over_replaced_data_is_compared_with_what_the_game_had(self):
        # the game has 9 there and the candidate's own data 7: a candidate that stores 7 changes the game's memory
        original = code(NOP, NOP, jr("ra"), NOP)
        store = code(lui("t0", HIGH), addiu("t1", "zero", 7), jr("ra"), sw("t1", "t0", DATA & 0xFFFF))
        for state, segment in ((states(1)[0], 9), (None, 0)):           # from the module's file, and from a snapshot
            with self.subTest(segment=segment):
                fn = C.Function("f", BASE, original, store, [(BASE, original.ljust(0x1C0, b"\0") + code(segment))],
                                [(DATA, code(7))])
                if state is None:
                    state, = self.read(self.snapshot(gpr={"sp": 0x09000000, "v0": 1}, blocks=[
                        (BASE, original.ljust(0x100, b"\0")), (DATA & ~0xFF, bytes(DATA & 0xFF) + code(9) + bytes(0x3C))]))
                rep = C.check(fn, [state], C.run_builtin, returns="void")
                self.assertEqual(rep.verdict, "DIFFERENT", rep.text)
                self.assertIn("original 0x09, candidate 0x07 (only the candidate wrote it)", rep.text)

    def test_placed_data_must_agree_with_the_game_not_with_the_file(self):
        # the candidate's data equals the module's file, but the game had changed it: a load of it decides nothing
        original = loads(DATA)
        moved = loads(DATA, 1)
        st, = self.read(self.snapshot(gpr={"sp": 0x09000000}, blocks=[
            (BASE, original.ljust(0x100, b"\0")), (DATA & ~0xFF, bytes(DATA & 0xFF) + code(9) + bytes(0x3C))]))
        fn = C.Function("f", BASE, original, moved, [(BASE, original.ljust(0x1C0, b"\0") + code(5))], [(DATA, code(5))])
        self.assertEqual(C.check(fn, [st], C.run_builtin).verdict, "NOT_CHECKED")

    def test_both_interpreters_report_how_deep_the_stack_went(self):
        body = code(addiu("sp", "sp", -32), jr("ra"), addiu("sp", "sp", 32))
        st = states(1)[0]
        sp = st.cpu.gpr[29]
        fn = C.Function("f", BASE, body, body)
        self.assertEqual(C.run_builtin(fn, st, False, 100).low_sp, sp - 32)
        words = struct.unpack("<3I", body)
        trace = [f"{n} pc=0x{BASE + 4 * n:08x} op=0x{w:08x}" + extra for n, (w, extra) in enumerate(zip(
            words, (f" r29=0x{sp - 32:08x}", "", f" r29=0x{sp:08x}")))]
        mem, end = C.side_memory(fn, st, False)
        out = C.Nakagawa.outcome(BASE, end, st.cpu, mem, trace, "returned", I.RETURN_SENTINEL, 0)
        self.assertEqual((out.kind, out.low_sp), ("return", sp - 32))

    def test_other_formats_are_refused(self):
        with tempfile.TemporaryDirectory() as tmp:
            p = Path(tmp) / "x.json"
            p.write_text(json.dumps({"format": "something-else"}))
            with self.assertRaises(C.NotChecked):
                C.captured_states(p)


class IncompleteStateTest(unittest.TestCase):
    @staticmethod
    def state(label, blocks=()):
        cpu = I.CpuState()
        cpu.gpr[R["ra"]] = I.RETURN_SENTINEL
        cpu.gpr[R["sp"]] = C.ENTRY_SP
        return C.StartState(label, cpu, list(blocks), C.ENTRY_SP)

    def test_unmappable_state_does_not_hide_a_difference_in_either_order(self):
        original = code(jr("ra"), addiu("v0", "zero", 1))
        candidate = code(jr("ra"), addiu("v0", "zero", 2))
        valid = self.state("valid")
        invalid = self.state("overlap", [(C.SCRATCH_BASE, bytes(8)), (C.SCRATCH_BASE + 4, bytes(8))])
        for inputs in ([valid, invalid], [invalid, valid]):
            with self.subTest(order=[s.label for s in inputs]):
                rep = check(original, candidate, states=inputs)
                self.assertEqual(rep.verdict, "DIFFERENT", rep.line())
                self.assertEqual((rep.states, rep.same, rep.different), (2, 0, 1))
                self.assertEqual(sum(rep.not_checked.values()), 1)
                self.assertIn("original not checked: the memory map does not fit", rep.text)
                self.assertEqual(rep.first_difference["state"], "valid")
                self.assertEqual(rep.first_difference["difference"],
                                 "v0: original 0x00000001, candidate 0x00000002")

    def test_candidate_map_failure_is_counted_and_later_states_run(self):
        original = code(jr("ra"), addiu("v0", "zero", 1))
        candidate = code(NOP, jr("ra"), addiu("v0", "zero", 1))
        # The shorter original fits before this block; only the longer candidate overlaps it.
        invalid = self.state("candidate overlap", [(BASE + len(original), bytes(8))])
        valid = self.state("valid")
        for inputs in ([invalid], [invalid, valid], [valid, invalid]):
            with self.subTest(order=[s.label for s in inputs]):
                rep = check(original, candidate, states=inputs)
                self.assertEqual(rep.verdict, "NOT_CHECKED" if len(inputs) == 1 else "SAME_RESULTS", rep.line())
                self.assertEqual((rep.same, rep.different), (len(inputs) - 1, 0))
                self.assertEqual(sum(rep.not_checked.values()), 1)
                self.assertIn("candidate not checked: the memory map does not fit", rep.text)

    def test_runner_failure_stops_retries_but_preserves_a_proven_difference(self):
        original = code(jr("ra"), addiu("v0", "zero", 1))
        different = code(jr("ra"), addiu("v0", "zero", 2))
        valid, unavailable, later = (self.state(name) for name in ("valid", "unavailable", "later"))
        cases = [
            (different, [valid, unavailable, later], "DIFFERENT", 0, 1, 2, 3),
            (original, [valid, unavailable, later], "NOT_CHECKED", 1, 0, 2, 3),
            (different, [unavailable, valid, later], "NOT_CHECKED", 0, 0, 3, 1),
        ]
        for candidate, inputs, verdict, same, different_count, skipped, calls in cases:
            with self.subTest(verdict=verdict, first=inputs[0].label, same=same):
                attempts = []

                def runner(fn, state, candidate_side, max_steps, follow=()):
                    attempts.append((state.label, candidate_side))
                    if state.label == "unavailable":
                        raise C.NotChecked("synthetic runner unavailable")
                    return C.run_builtin(fn, state, candidate_side, max_steps)

                rep = check(original, candidate, states=inputs, runner=runner)
                self.assertEqual(rep.verdict, verdict, rep.line())
                self.assertEqual((rep.states, rep.same, rep.different), (3, same, different_count))
                self.assertEqual(sum(rep.not_checked.values()), skipped)
                self.assertEqual(len(attempts), calls)
                self.assertIn("synthetic runner unavailable", rep.text)


class CommandLineTest(unittest.TestCase):
    def run_cli(self, original: bytes, candidate: bytes, *extra: str) -> tuple[int, str, list | None]:
        with tempfile.TemporaryDirectory() as tmp:
            a, b = Path(tmp) / "orig.bin", Path(tmp) / "cand.bin"
            a.write_bytes(original)
            b.write_bytes(candidate)
            out = Path(tmp) / "r.json"
            p = subprocess.run([sys.executable, str(Path(C.__file__)), "--raw", str(a), str(b), "--address",
                                hex(BASE), "--states", "24", "--json", str(out), *extra],
                               capture_output=True, text=True)
            data = json.loads(out.read_text()) if out.exists() else None
        return p.returncode, p.stdout + p.stderr, data

    def test_raw_same(self):
        code_, text, data = self.run_cli(ORIGINAL, REALLOCATED)
        self.assertEqual(code_, 0, text)
        self.assertIn("SAME_RESULTS", text)
        self.assertEqual(data[0]["verdict"], "SAME_RESULTS")

    def test_raw_different(self):
        code_, text, data = self.run_cli(ORIGINAL, WRONG_IMMEDIATE)
        self.assertEqual(code_, 1, text)
        self.assertIn("first difference v0", text)

    def test_unmappable_capture_does_not_replace_exit_one_or_json_difference(self):
        original = code(jr("ra"), addiu("v0", "zero", 1))
        candidate = code(jr("ra"), addiu("v0", "zero", 2))
        with tempfile.TemporaryDirectory() as tmp:
            capture = Path(tmp) / "states.json"
            capture.write_text(json.dumps([
                {"format": C.STATE_FORMAT},
                {"format": C.STATE_FORMAT, "memory": [
                    {"address": hex(C.SCRATCH_BASE), "hex": "00" * 8},
                    {"address": hex(C.SCRATCH_BASE + 4), "hex": "00" * 8},
                ]},
            ]), encoding="utf-8")
            status, text, data = self.run_cli(original, candidate, "--states", "0", "--captured", str(capture))
        self.assertEqual(status, 1, text)
        self.assertIn("DIFFERENT", text)
        self.assertIn("1 not checked", text)
        self.assertEqual(data[0]["verdict"], "DIFFERENT")
        self.assertEqual((data[0]["states"], data[0]["same"], data[0]["different"]), (2, 0, 1))
        self.assertEqual(sum(data[0]["not_checked"].values()), 1)
        self.assertEqual(data[0]["first_difference"]["state"], "captured states.json[0]")

    def test_a_snapshot_is_used_for_its_own_function_only(self):
        with tempfile.TemporaryDirectory() as tmp:
            for name, entry in (("mine", BASE), ("other", BASE + 0x100)):
                (Path(tmp) / f"{name}.nksnap").write_bytes(CapturedStateTest.snapshot(
                    entry, {"a0": 3, "a1": 4, "a2": 0x0A000010, "sp": C.ENTRY_SP},
                    [(BASE, ORIGINAL)]))
            _, text, data = self.run_cli(ORIGINAL, WRONG_IMMEDIATE, "--states", "0", "--captured", tmp)
        self.assertEqual((data[0]["states"], data[0]["different"]), (1, 1), text)
        self.assertEqual(data[0]["first_difference"]["state"], "captured mine.nksnap")

    def test_nakagawa_not_configured(self):
        env_backup = os.environ.pop(C.RUN_ELF_ENV, None)
        try:
            code_, text, _ = self.run_cli(ORIGINAL, REALLOCATED, "--interp", "nakagawa")
        finally:
            if env_backup is not None:
                os.environ[C.RUN_ELF_ENV] = env_backup
        self.assertEqual(code_, 2, text)
        self.assertIn("NOT_CHECKED", text)
        self.assertIn("not configured", text)

    def test_source_without_build_products_is_not_checked(self):
        with tempfile.TemporaryDirectory() as tmp:
            src = Path(tmp) / "FUN_08900000.c"
            src.write_text("/* LBPMATCH module=EBOOT.BIN start=0x08900000 end=0x08900030 symbol=FUN_08900000 "
                           "lang=c99 */\nint FUN_08900000(void) { return 0; }\n")
            env = dict(os.environ, LBPMATCH_BUILD_ROOT=str(Path(tmp) / "build"))
            p = subprocess.run([sys.executable, str(Path(C.__file__)), str(src)], capture_output=True, text=True,
                               env=env)
        self.assertEqual(p.returncode, 2, p.stdout + p.stderr)
        self.assertIn("NOT_CHECKED", p.stdout)
        self.assertIn("no build products", p.stdout)

    def test_never_writes_matching_state(self):
        text = Path(C.__file__).read_text(encoding="utf-8")
        for name in ("accepted-ledger", "accepted-journal", "progress.json", "lbppromote"):
            self.assertNotIn(name, text)


def relocatable(text_size: int, symbol: str) -> bytes:
    """A minimal ELF32 object: .text of text_size bytes and one function symbol at its start (what lbpmatch.py
    leaves in obj.o, as far as lbpnearmiss.our_body reads it)."""
    shstr = b"\0.text\0.symtab\0.strtab\0.shstrtab\0"
    strtab = b"\0" + symbol.encode() + b"\0"
    symtab = bytes(16) + struct.pack("<IIIBBH", 1, 0, text_size, 0x12, 0, 1)
    body_ = bytes(text_size)
    off_text = 52
    off_sym = off_text + len(body_)
    off_str = off_sym + len(symtab)
    off_shstr = off_str + len(strtab)
    shoff = (off_shstr + len(shstr) + 3) & ~3
    head = struct.pack("<4sBBBB8xHHIIIIIHHHHHH", b"\x7fELF", 1, 1, 1, 0, 1, 8, 1, 0, 0, shoff, 0, 52, 0, 0, 40, 5, 4)
    data = head + body_ + symtab + strtab + shstr
    data += bytes(shoff - len(data))
    sections = [bytes(40),
                struct.pack("<10I", 1, 1, 6, 0, off_text, text_size, 0, 0, 4, 0),
                struct.pack("<10I", 7, 2, 0, 0, off_sym, len(symtab), 3, 1, 4, 16),
                struct.pack("<10I", 15, 3, 0, 0, off_str, len(strtab), 0, 0, 1, 0),
                struct.pack("<10I", 23, 3, 0, 0, off_shstr, len(shstr), 0, 0, 1, 0)]
    return data + b"".join(sections)


class SourceModeTest(unittest.TestCase):
    """A source checked end to end against a synthetic campaign and synthetic build products (no game data)."""

    def side(self, candidate: bytes) -> C.Report:
        import lbpmatch as M
        with tempfile.TemporaryDirectory() as tmp:
            t = Path(tmp)
            module = ORIGINAL + bytes(64)
            (t / "mod.bin").write_bytes(module)
            (t / "campaign" / "ledger").mkdir(parents=True)
            (t / "campaign" / "inputs").mkdir()
            seg = {"start": BASE, "file_offset": 0, "file_end": len(module), "memory_end": BASE + 0x200, "flags": 5}
            (t / "campaign" / "ledger" / "campaign.json").write_text(json.dumps(
                {"modules": [{"name": "EBOOT.BIN", "input": {"root": "r", "path": "mod.bin"}, "load_segments": [seg],
                              "functions": [{"start": BASE, "end": BASE + len(ORIGINAL)}]}]}))
            (t / "campaign" / "inputs" / "revision-selection.json").write_text(json.dumps({"roots": {"r": str(t)}}))
            src = t / "wip" / "near_08900000.c"
            src.parent.mkdir()
            src.write_text(f"/* LBPMATCH module=EBOOT.BIN start=0x{BASE:08x} end=0x{BASE + len(ORIGINAL):08x} "
                           f"symbol=near_08900000 lang=c99 */\n")
            out = t / "build" / "EBOOT.BIN" / M.build_key(src)
            out.mkdir(parents=True)
            (out / "text.bin").write_bytes(candidate)
            (out / "obj.o").write_bytes(relocatable(len(candidate), "near_08900000"))
            saved = {k: os.environ.get(k) for k in ("LBP_CAMPAIGN_ROOT", C.BUILD_ROOT_ENV)}
            os.environ["LBP_CAMPAIGN_ROOT"] = str(t / "campaign")
            os.environ[C.BUILD_ROOT_ENV] = str(t / "build")
            try:
                fn = C.source_function(src)
            finally:
                for k, v in saved.items():
                    if v is None:
                        os.environ.pop(k, None)
                    else:
                        os.environ[k] = v
        self.assertEqual(fn.original, ORIGINAL)
        self.assertEqual(fn.segments, [(BASE, module + bytes(0x200 - len(module)))])
        return C.check(fn, states(), C.run_builtin)

    def test_source_same_results(self):
        self.assertEqual(self.side(REALLOCATED).verdict, "SAME_RESULTS")

    def test_source_different(self):
        rep = self.side(WRONG_IMMEDIATE)
        self.assertEqual(rep.verdict, "DIFFERENT")
        self.assertIn("first difference v0", rep.text)


CALLEE = BASE + 0x100                                      # module code: returns *a0
STUB = BASE + 0x180                                        # an import stub (jr ra; nop), not module code
MODULE_CODE = [(BASE, STUB)]


def passes_local(value: int, slot: int = 0) -> bytes:
    """Stores `value` in a local, passes its address to CALLEE and returns what CALLEE returns."""
    return code(addiu("sp", "sp", -16), sw("ra", "sp", 12), addiu("v1", "zero", value), sw("v1", "sp", slot),
                jal(CALLEE), addiu("a0", "sp", slot), lw("ra", "sp", 12), jr("ra"), addiu("sp", "sp", 16))


def module_with(function: bytes) -> list[tuple[int, bytes]]:
    callee = code(jr("ra"), lw("v0", "a0", 0))
    stub = code(jr("ra"), NOP)
    image = function.ljust(CALLEE - BASE, b"\0") + callee.ljust(STUB - CALLEE, b"\0") + stub
    return [(BASE, image.ljust(0x200, b"\0"))]


def follow_check(original: bytes, candidate: bytes, follow: bool = True, code_ranges=MODULE_CODE, **kw) -> C.Report:
    fn = C.Function("synthetic", BASE, original, candidate, segments=module_with(original), code=list(code_ranges))
    return C.check(fn, kw.pop("states", None) or states(), kw.pop("runner", C.run_builtin), follow_calls=follow, **kw)


def text_elf(sections: list[tuple[str, int, int, int]]) -> bytes:
    """A section-header-only ELF: (name, type, flags, address) sections of 0x20 bytes each, no contents."""
    names = b"\0" + b"".join(n.encode() + b"\0" for n, *_ in sections) + b".shstrtab\0"
    head = struct.pack("<4sBBBB8xHHIIIIIHHHHHH", b"\x7fELF", 1, 1, 1, 0, 2, 8, 1, 0, 0, 52, 0, 52, 0, 0, 40,
                       len(sections) + 2, len(sections) + 1)
    shdrs, pos = [bytes(40)], 1
    for name, typ, flags, addr in sections:
        shdrs.append(struct.pack("<10I", pos, typ, flags, addr, 0, 0x20, 0, 0, 4, 0))
        pos += len(name) + 1
    shdrs.append(struct.pack("<10I", pos, 3, 0, 0, 52 + 40 * (len(sections) + 2), len(names), 0, 0, 1, 0))
    return head + b"".join(shdrs) + names


class FollowCallsTest(unittest.TestCase):
    """--follow-calls: calls and tail jumps into module code run on, so what a callee computes is compared."""

    def test_a_wrong_local_passed_to_a_callee_is_found_when_following(self):
        # Without following, the run stops at the call and the frame is not compared: the wrong local is not seen.
        self.assertEqual(follow_check(passes_local(5), passes_local(6), follow=False).verdict, "SAME_TO_CALL")
        rep = follow_check(passes_local(5), passes_local(6))
        self.assertEqual(rep.verdict, "DIFFERENT", rep.line())
        self.assertTrue(rep.first_difference["difference"].startswith("v0: original 0x00000005, candidate "
                                                                     "0x00000006"), rep.line())
        self.assertEqual(rep.first_difference["original_exit"], "returned")
        self.assertIn("calls into the module's code were followed", rep.text)
        self.assertTrue(rep.as_json()["follow_calls"])

    def test_another_frame_layout_still_gives_same_results(self):
        rep = follow_check(passes_local(5, slot=0), passes_local(5, slot=4))
        self.assertEqual(rep.verdict, "SAME_RESULTS", rep.line())
        self.assertGreater(rep.same, 10)

    def test_an_import_stub_is_not_followed(self):
        f = code(addiu("sp", "sp", -8), sw("ra", "sp", 0), jal(STUB), addiu("a0", "a1", 4),
                 lw("ra", "sp", 0), jr("ra"), addiu("sp", "sp", 8))
        fn = C.Function("stub", BASE, f, f, segments=module_with(f), code=MODULE_CODE)
        out = C.run_builtin(fn, states(1)[0], False, 10000, follow=tuple(MODULE_CODE))
        self.assertEqual((out.kind, out.target), ("call", STUB))
        rep = follow_check(f, code(addiu("sp", "sp", -8), sw("ra", "sp", 0), jal(STUB), addiu("a0", "a1", 5),
                                   lw("ra", "sp", 0), jr("ra"), addiu("sp", "sp", 8)))
        self.assertEqual(rep.verdict, "DIFFERENT")
        self.assertTrue(rep.first_difference["difference"].startswith("a0: "), rep.line())
        self.assertIn(f"called 0x{STUB:08x}", rep.first_difference["original_exit"])

    def test_a_tail_jump_runs_to_the_return(self):
        f = code(j(CALLEE), addiu("a0", "a1", 0))
        out = C.run_builtin(C.Function("tail", BASE, f, f, segments=module_with(f)), states(1)[0], False, 10000,
                            follow=tuple(MODULE_CODE))
        self.assertEqual(out.kind, "return")
        rep = follow_check(f, code(j(CALLEE), addiu("a0", "a1", 4)), states=states(8))
        self.assertEqual(rep.verdict, "DIFFERENT", rep.line())
        self.assertEqual(rep.first_difference["original_exit"], "returned")

    def test_a_shorter_candidate_does_not_run_on_into_the_original(self):
        # the candidate lacks the last instructions; what follows it in the module is the rest of the original
        f = code(addiu("v0", "a0", 1), addiu("v0", "v0", 1), jr("ra"), NOP)
        rep = follow_check(f, f[:4])
        self.assertEqual(rep.verdict, "DIFFERENT", rep.line())
        self.assertEqual(rep.first_difference["candidate_exit"], f"jumped to 0x{BASE + 4:08x}")

    def test_code_that_a_longer_candidate_covers_is_not_checked(self):
        # the callee is the next function, and the equivalent candidate is one instruction longer than the original
        def f(callee: int, extra: int) -> bytes:
            return code(addiu("sp", "sp", -8), sw("ra", "sp", 0), *[NOP] * extra, jal(callee), NOP, lw("ra", "sp", 0),
                        jr("ra"), addiu("sp", "sp", 8))
        after = BASE + len(f(0, 0))
        for follow in (False, True):
            with self.subTest(follow=follow):
                rep = follow_check(f(after, 0), f(after, 1), follow=follow)
                self.assertEqual((rep.verdict, rep.different), ("NOT_CHECKED", 0), rep.line())
                self.assertIn("a jump to an address between the ends of the two bodies", rep.text)
                self.assertEqual(follow_check(f(CALLEE, 0), f(CALLEE, 1), follow=follow).verdict,
                                 "SAME_RESULTS" if follow else "SAME_TO_CALL")

    def test_unknown_code_ranges_are_said(self):
        rep = follow_check(passes_local(5), passes_local(6), code_ranges=[])
        self.assertEqual(rep.verdict, "SAME_TO_CALL")
        self.assertIn("calls were not followed: the module's code ranges are not known", rep.text)
        self.assertFalse(rep.as_json()["follow_calls"])

    def test_module_code_is_text_without_the_import_stubs(self):
        elf = text_elf([(".text", 1, 6, 0), (".sceStub.text", 1, 6, 0x20), (".rodata", 1, 2, 0x40),
                        (".text", 8, 6, 0x60)])                  # the last is NOBITS, not code
        self.assertEqual(C.module_code(elf), [(0, 0x20)])
        self.assertEqual(C.module_code(b"not an ELF at all, too short"), [])
        self.assertEqual(C.module_code(text_elf([(".text", 1, 6, 0x08804000), (".sceStub.text", 1, 6, 0x08804020)])),
                         [(0x08804000, 0x08804020)])

    def test_command_line_flag(self):
        with tempfile.TemporaryDirectory() as tmp:
            a, b = Path(tmp) / "a.bin", Path(tmp) / "b.bin"
            a.write_bytes(ORIGINAL)
            b.write_bytes(WRONG_IMMEDIATE)
            js = Path(tmp) / "r.json"
            rc = C.main(["--raw", str(a), str(b), "--address", hex(BASE), "--states", "8", "--follow-calls",
                         "--json", str(js)])
            self.assertEqual(rc, 1)
            self.assertIn("calls were not followed", json.loads(js.read_text())[0]["text"])


def nakagawa_run_elf() -> Path | None:
    """A run_elf to cross-check with: LBPCHECK_RUN_ELF, or one built (once) from a Nakagawa checkout."""
    exe = os.environ.get(C.RUN_ELF_ENV, "").strip()
    if exe and Path(exe).is_file():
        return Path(exe)
    src = os.environ.get("LBPCHECK_NAKAGAWA_SRC", "").strip()
    if not src:
        try:
            import lbpconfig
            src = lbpconfig.get("nakagawa_root") or ""
        except SystemExit:
            src = ""
    cxx = shutil.which("g++")
    if not src or not cxx or not (Path(src) / "src" / "ref" / "run_elf.cpp").is_file():
        return None
    work = Path(tempfile.mkdtemp(prefix="lbpcheck-run_elf-"))
    atexit.register(shutil.rmtree, work, True)
    out = work / "run_elf"
    r = subprocess.run([cxx, "-std=c++17", "-O1", "-Isrc/ref", "-Isrc/rt", "-o", str(out), "src/ref/run_elf.cpp",
                        "src/ref/interp.cpp", "-fno-exceptions"], cwd=src, capture_output=True, text=True)
    return out if r.returncode == 0 else None


RUN_ELF = nakagawa_run_elf()


DATA = BASE + 0x1C0                                        # the module's data, after the import stub
HIGH = BASE >> 16
RETURN = code(jr("ra"), NOP)


def calls(target: int, frame: int = 8, before: int = 0) -> bytes:
    """Calls target and returns; `before` instructions that do nothing come first."""
    return code(*[NOP] * before, addiu("sp", "sp", -frame), sw("ra", "sp", 0), jal(target), NOP, lw("ra", "sp", 0),
                jr("ra"), addiu("sp", "sp", frame))


def lends_local(frame: int) -> bytes:
    """Passes the address of a local to CALLEE."""
    return code(addiu("sp", "sp", -frame), sw("ra", "sp", frame - 4), sw("a1", "sp", 0), jal(CALLEE),
                addiu("a0", "sp", 0), lw("ra", "sp", frame - 4), jr("ra"), addiu("sp", "sp", frame))


def stores_pointer(frame: int) -> bytes:
    return code(addiu("sp", "sp", -frame), sw("sp", "a2", 0), jr("ra"), addiu("sp", "sp", frame))


def by_table(before: int, after: int) -> bytes:
    """Jumps to the address held at DATA; the label it means is the second-last instruction."""
    return code(*[NOP] * before, lui("t0", HIGH), lw("t1", "t0", DATA & 0xFFFF), jr("t1"), NOP, *[NOP] * after,
                jr("ra"), addiu("v0", "zero", 1))


def loads(address: int, before: int = 0) -> bytes:
    return code(*[NOP] * before, lui("t0", HIGH), lw("v0", "t0", address & 0xFFFF), jr("ra"), NOP)


def one_path(tail: bytes) -> bytes:
    """Returns when a0 is even, and jumps to the function after the seven instructions when it is odd."""
    return code(sll("t0", "a0", 31), bne("t0", "zero", 3), NOP, jr("ra"), NOP, j(BASE + 28), NOP) + tail


SAME, CALL, DIFF, OPEN = "SAME_RESULTS", "SAME_TO_CALL", "DIFFERENT", "NOT_CHECKED"
# name: (original, candidate, the module's other parts, verdict without and with --follow-calls). The parts are what
# follows the original (`next`), CALLEE, the bytes at DATA and the candidate's placed data. OPEN is "cannot decide",
# CALL "the same up to a call".
LAYOUT_CASES = {
    "a longer candidate runs off its end into the next function":
        (code(addiu("v0", "a0", 1), jr("ra"), NOP), code(addiu("v0", "a0", 1), NOP, NOP, NOP),
         {"next": code(sw("a1", "a2", 0), jr("ra"), NOP)}, DIFF, DIFF),
    "a candidate of the same length runs off its end":
        (code(addiu("v0", "a0", 1), jr("ra"), NOP), code(addiu("v0", "a0", 1), NOP, NOP), {"next": RETURN}, DIFF, DIFF),
    "both sides run off their ends, which differ":
        (code(addiu("v0", "a0", 1), NOP, NOP), code(addiu("v0", "a0", 1), NOP), {"next": RETURN}, OPEN, OPEN),
    "a candidate ends after a call that returns": (calls(CALLEE), calls(CALLEE)[:16], {"callee": RETURN}, CALL, DIFF),
    "the last jump has no delay slot": (code(jr("ra"), addiu("v0", "a0", 1)), code(jr("ra")), {}, OPEN, OPEN),
    "a longer candidate jumps to the next function and runs its own bytes":
        (RETURN, code(j(BASE + 8), NOP) + RETURN, {"next": code(sw("a1", "a2", 0), jr("ra"), NOP)}, OPEN, OPEN),
    "both sides jump to the next function":
        (code(j(BASE + 8), NOP), code(NOP, j(BASE + 8), NOP), {"next": RETURN}, OPEN, OPEN),
    "one path of a longer candidate jumps to the next function":
        (one_path(b""), one_path(RETURN), {"next": RETURN}, OPEN, OPEN),
    "a longer candidate loads a word after the original":
        (loads(BASE + 16), loads(BASE + 16, 1), {"next": code(5)}, OPEN, OPEN),
    "a table of the original leads into a longer candidate":
        (by_table(0, 0), by_table(1, 0), {"data": code(BASE + 16)}, OPEN, OPEN),
    "a table of the original leads to what a shorter candidate left":
        (by_table(2, 0), by_table(0, 0), {"data": code(BASE + 24)}, OPEN, OPEN),
    "a table of the original leads into a longer candidate that has other data":
        (by_table(0, 0), by_table(1, 0), {"data": code(BASE + 16), "at": 8, "overlay": code(7)}, OPEN, OPEN),
    "the candidate's own table differs from the original's":
        (by_table(0, 0), by_table(1, 0), {"data": code(BASE + 16), "overlay": code(BASE + 20)}, OPEN, OPEN),
    "the candidate's own table is the original's":
        (by_table(1, 0), code(addiu("t7", "zero", 1)) + by_table(0, 0),
         {"data": code(BASE + 20), "overlay": code(BASE + 20)}, SAME, SAME),
    "a longer candidate loads another word, which its own data covers with the right value":
        (loads(DATA), loads(DATA + 4, 1), {"data": code(5, 9), "overlay": code(5, 5)}, OPEN, OPEN),
    "the candidate loads another word, whose last byte its own data covers":
        (loads(DATA), loads(DATA + 4, 1), {"data": code(5, 5 | 9 << 24), "at": 7, "overlay": bytes(1)}, OPEN, OPEN),
    "the candidate loads data that is the original's":
        (loads(DATA), loads(DATA, 1), {"data": code(5, 9), "overlay": code(5)}, SAME, SAME),
    "the next function is at the return address of the call to it":
        (calls(BASE + 28), calls(BASE + 28, 8, 3), {"next": RETURN}, OPEN, OPEN),
    "a callee makes calls of its own":
        (calls(CALLEE), calls(CALLEE, 16, 1), {"callee": calls(CALLEE + 32) + bytes(4) + RETURN}, CALL, SAME),
    "both sides write over the function":
        (code(lui("t0", HIGH), sw("zero", "t0", 0), jr("ra"), NOP),
         code(NOP, lui("t0", HIGH), sw("zero", "t0", 0), jr("ra"), NOP), {}, OPEN, OPEN),
    "the original calls an import directly and the candidate through another function":
        (calls(STUB), calls(CALLEE), {"callee": code(j(STUB), NOP)}, DIFF, DIFF),
    "only one side stores a pointer to a local":
        (stores_pointer(16), stores_pointer(16).replace(code(sw("sp", "a2", 0)), code(sw("a1", "a2", 0))),
         {}, DIFF, DIFF),
    "a callee jumps into the function":
        (code(j(CALLEE), NOP) + RETURN, code(j(CALLEE), NOP, NOP) + RETURN,
         {"callee": code(j(BASE + 8), NOP)}, SAME, OPEN),
    "a callee reads the function's bytes":
        (calls(CALLEE), calls(CALLEE, 16), {"callee": loads(BASE)}, CALL, OPEN),
    "a callee reads data that the candidate's longer section covers":
        (calls(CALLEE), calls(CALLEE, 16), {"callee": loads(DATA + 4), "overlay": code(0, 9)}, CALL, OPEN),
    "a callee writes over the function": (calls(CALLEE), calls(CALLEE, 16),
        {"callee": code(lui("t0", HIGH), sw("zero", "t0", 0), jr("ra"), NOP)}, CALL, OPEN),
    "a callee jumps to an import while the frames differ":
        (lends_local(16), lends_local(24), {"callee": code(j(STUB), NOP)}, CALL, CALL),
    "a callee jumps to an import with another argument":
        (lends_local(16), lends_local(24).replace(code(sw("a1", "sp", 0)), code(addiu("a1", "a1", 1))),
         {"callee": code(j(STUB), NOP)}, DIFF, DIFF),
    "one side calls and the other jumps":
        (calls(CALLEE), code(j(CALLEE), NOP), {"callee": code(j(STUB), NOP)}, DIFF, OPEN),
    "a pointer to a local is stored and the frames differ": (stores_pointer(16), stores_pointer(24), {}, OPEN, OPEN),
    "calls and branches in the longer part":
        (calls(CALLEE), code(beql("zero", "zero", 5), NOP) + calls(CALLEE, 8, 8), {"callee": RETURN}, CALL, SAME),
}


def layout_check(name: str, follow: bool, runner=None, n: int = 40) -> C.Report:
    original, candidate, parts, _, _ = LAYOUT_CASES[name]
    image = bytearray(0x200)
    for at, data in ((0, original + parts.get("next", b"")), (0x100, parts.get("callee", RETURN)), (0x180, RETURN),
                     (0x1C0, parts.get("data", b""))):
        image[at:at + len(data)] = data
    overlays = [(DATA + parts.get("at", 0), parts["overlay"])] if "overlay" in parts else []
    fn = C.Function(name, BASE, original, candidate, [(BASE, bytes(image))], overlays, code=list(MODULE_CODE))
    return C.check(fn, states(n), runner or C.run_builtin, follow_calls=follow)


class LayoutTest(unittest.TestCase):
    """A candidate stands at the original's address, so an address near the ends can mean two things: that is
    never SAME_RESULTS."""

    def check_all(self, runner=None, n: int = 40) -> None:
        cases = [(name, follow) for name in LAYOUT_CASES for follow in (False, True)]
        with ThreadPoolExecutor(max_workers=4) as pool:     # Nakagawa's runner starts a program for each state and side
            reports = list(pool.map(lambda c: layout_check(*c, runner, n), cases))
        for (name, follow), rep in zip(cases, reports):
            with self.subTest(name, follow=follow):
                self.assertEqual(rep.verdict, LAYOUT_CASES[name][3 + follow], rep.line())
                self.assertEqual(rep.undecided > 0, rep.verdict == OPEN, rep.line())
                self.assertEqual("cannot decide" in rep.text, rep.verdict == OPEN, rep.line())

    def test_every_layout_case(self):
        self.check_all()

    def test_one_undecided_state_is_enough(self):
        rep = layout_check("one path of a longer candidate jumps to the next function", False)
        self.assertGreater(rep.same, 0)
        self.assertGreater(rep.as_json()["undecided"], 0)

    def test_same_up_to_a_call_says_what_was_compared(self):
        # another local passed to an import, and other code after it: neither is compared, so it is never the full claim
        original = passes_local(5).replace(code(jal(CALLEE)), code(jal(STUB)))
        after = original.replace(code(lw("ra", "sp", 12)), code(addiu("v0", "zero", 1), lw("ra", "sp", 12)))
        local = passes_local(6).replace(code(jal(CALLEE)), code(jal(STUB)))
        for name, candidate in (("local", local), ("after", after)):
            for follow in (False, True):
                with self.subTest(name, follow=follow):
                    fn = C.Function(name, BASE, original, candidate, module_with(original), names={STUB: "sceTest"},
                                    code=list(MODULE_CODE))
                    rep = C.check(fn, states(), C.run_builtin, follow_calls=follow)
                    self.assertEqual(rep.verdict, CALL, rep.line())
                    self.assertIn("same up to the call of sceTest on all 40 checked states; code after it and locals "
                                  "passed to it are not compared", rep.text)
                    self.assertNotIn("behaves like", rep.text)
                    self.assertEqual(rep.as_json()["up_to_call"], {"sceTest": 40})

    def test_one_state_that_ends_at_a_call_is_enough(self):
        original = code(sll("t0", "a0", 31), bne("t0", "zero", 3), NOP, jr("ra"), NOP) + calls(STUB)
        candidate = original.replace(code(sll("t0", "a0", 31)), code(NOP, sll("t0", "a0", 31)))
        rep = follow_check(original, candidate)
        self.assertEqual(rep.verdict, CALL, rep.line())
        ended = sum(rep.up_to_call.values())
        self.assertTrue(0 < ended < rep.same)
        self.assertIn(f"same results on {rep.same - ended} checked states; on {ended} more the same up to the call of "
                      f"0x{STUB:08x}; code after it", rep.text)

    def test_a_last_jump_to_an_import_is_the_whole_function(self):
        f = code(j(STUB), addiu("a0", "a1", 4))
        rep = follow_check(f, code(NOP) + f)
        self.assertEqual(rep.verdict, SAME, rep.line())
        self.assertFalse(rep.as_json()["up_to_call"])

    def test_the_command_line_does_not_pass_a_call(self):
        with tempfile.TemporaryDirectory() as tmp:
            a, b = Path(tmp) / "a.bin", Path(tmp) / "b.bin"
            a.write_bytes(calls(STUB))
            b.write_bytes(calls(STUB, 16))
            self.assertEqual(C.main(["--raw", str(a), str(b), "--address", hex(BASE), "--states", "8"]), 2)

    def test_captured_data_is_the_original_data(self):
        # the captured word, not the one in the module's file, is what the candidate's placed data must agree with
        original, candidate = loads(DATA), loads(DATA, 1)
        for captured, overlay, verdict in ((9, 5, OPEN), (9, 9, SAME)):
            with self.subTest(overlay=overlay):
                fn = C.Function("f", BASE, original, candidate, [(BASE, original.ljust(0x1C0, b"\0") + code(5))],
                                [(DATA, code(overlay))])
                sts = states(4)
                for st in sts:
                    st.blocks.append((DATA, code(captured)))
                self.assertEqual(C.check(fn, sts, C.run_builtin).verdict, verdict)

    def test_an_access_that_touches_one_byte_is_refused(self):
        # bodies of 6 and 14 bytes: [BASE + 6, BASE + 14) means two things, and so does the replaced byte at DATA + 4
        track = I.Track(BASE, BASE + 14, BASE + 6, foreign=frozenset({DATA + 4}))
        for name, w, address, refused in (
                ("across the lower end", lw("v0", "t0", 0), BASE + 4, True),
                ("across the upper end", lw("v0", "t0", 0), BASE + 12, True),
                ("above it", lw("v0", "t0", 0), BASE + 16, False),
                ("own code below", lw("v0", "t0", 0), BASE, False),
                ("unaligned, the word below", lwl("v0", "t0", 0), BASE + 3, False),
                ("unaligned, the word across", lwr("v0", "t0", 0), BASE + 15, True),
                ("unaligned, the replaced byte below the address", lwl("v0", "t0", 0), DATA + 7, True),
                ("unaligned, the word before the replaced byte", lwl("v0", "t0", 0), DATA + 3, False),
                ("a store on the replaced byte", sw("v0", "t0", 0), DATA + 4, False)):
            gpr = [0] * 32
            gpr[R["t0"]] = address
            with self.subTest(name):
                try:
                    track.access(BASE, w, gpr)
                    self.assertFalse(refused)
                except I.Refused as e:
                    self.assertEqual((refused, e.kind), (True, "undecided"))

    def test_code_before_the_function_is_followed(self):
        start = BASE + 0x40
        image = code(jr("ra"), addiu("v0", "a0", 0)).ljust(0x40, b"\0")
        for extra in (0, 1):
            with self.subTest(extra=extra):
                a = calls(BASE)
                b = code(*[NOP] * extra) + a.replace(code(jal(BASE), NOP), code(jal(BASE), addiu("a0", "a0", 1)))
                fn = C.Function("f", start, a, b, [(BASE, (image + a).ljust(0x200, b"\0"))],
                                code=[(BASE, BASE + 0x180)])
                rep = C.check(fn, states(), C.run_builtin, follow_calls=True)
                self.assertEqual(rep.verdict, DIFF, rep.line())
                self.assertEqual(rep.first_difference["original_exit"], "returned")
                self.assertTrue(rep.first_difference["difference"].startswith("v0: "), rep.line())


class NakagawaTraceTest(unittest.TestCase):
    def test_a_division_by_zero_ends_the_run_in_a_trace_too(self):
        # run_elf does not stop there: a trace that goes on (synthetic, in its line format) is cut at the division
        mem, st = I.Memory(), I.CpuState()
        st.gpr[R["a0"]] = 7
        for divisor, kind in ((0, "unsupported"), (2, "return")):
            st.gpr[R["a1"]] = divisor
            lines = [f"0 pc=0x{BASE:08x} op=0x{div('a0', 'a1'):08x} hi=0x7 lo=0x3"]
            out = C.Nakagawa.outcome(BASE, BASE + 12, st, mem, lines, "returned", 0, 0)
            self.assertEqual((out.kind, C.divided_by_zero(out)), (kind, divisor == 0), out.detail)


@unittest.skipUnless(RUN_ELF, "Nakagawa's run_elf is not available (set LBPCHECK_RUN_ELF or LBPCHECK_NAKAGAWA_SRC)")
class NakagawaTest(unittest.TestCase):
    """Both interpreters run the same synthetic functions from the same states and must agree."""

    def setUp(self):
        self.nk = C.Nakagawa(RUN_ELF).run

    def test_acceptance_in_nakagawa(self):
        self.assertEqual(check(ORIGINAL, REALLOCATED, runner=self.nk, states=states(16)).verdict, "SAME_RESULTS")
        rep = check(ORIGINAL, WRONG_IMMEDIATE, runner=self.nk, states=states(16))
        self.assertEqual(rep.verdict, "DIFFERENT")
        self.assertIn("first difference v0", rep.text)

    def test_outcomes_agree_with_the_builtin_interpreter(self):
        loop = code(ori("v0", "zero", 0), addu("v0", "v0", "a0"), addiu("a1", "a1", -1), bne("a1", "zero", -3), NOP,
                    mult("a0", "a2"), mflo("v1"), jr("ra"), NOP)
        fpu = code(mtc1("a0", 0), mtc1("a1", 1), add_s(2, 0, 1), c_lt_s(0, 2), bc1t(2), addiu("v1", "zero", 1),
                   addiu("v1", "zero", 2), mfc1("v0", 2), jr("ra"), NOP)
        unaligned = code(lwl("v0", "a0", 3), lwr("v0", "a0", 0), ext("v1", "v0", 4, 8), ins("v1", "a0", 8, 4),
                         sw("v1", "a0", 8), jr("ra"), NOP)
        call = ExitTest().call(4)
        sts = states(12)
        for st in sts:
            st.cpu.gpr[R["a1"]] = (st.cpu.gpr[R["a1"]] & 0x1F) or 3   # bounded loop counts
        for name, f in (("acceptance", ORIGINAL), ("loop", loop), ("fpu", fpu), ("unaligned", unaligned),
                        ("call", call)):
            fn = C.Function(name, BASE, f, f)
            for st in sts:
                a = C.run_builtin(fn, st, False, 10000)
                b = self.nk(fn, st, False, 10000)
                with self.subTest(function=name, state=st.label):
                    self.assertEqual(a.kind, b.kind, (a.detail, b.detail))
                    if not a.completed:
                        continue
                    self.assertEqual(a.target, b.target)
                    self.assertEqual(a.state.gpr, b.state.gpr)
                    self.assertEqual((a.state.hi, a.state.lo), (b.state.hi, b.state.lo))
                    self.assertEqual(a.state.fpr, b.state.fpr)
                    self.assertEqual(a.after, b.after)

    def test_a_division_by_zero_on_one_side_only(self):
        divides = code(div("a0", "a1"), jr("ra"), addiu("v0", "zero", 1))
        guarded = code(NOP, jr("ra"), addiu("v0", "zero", 1))
        def sts():
            s = states(1)[0]
            s.cpu.gpr[R["a0"]], s.cpu.gpr[R["a1"]] = 7, 0
            return [s]
        for name, original, candidate in (("candidate", guarded, divides), ("original", divides, guarded)):
            with self.subTest(name):
                rep = check(original, candidate, runner=self.nk, states=sts())
                self.assertEqual(rep.verdict, "DIFFERENT", rep.line())
                self.assertIn(f"only the {name} divides by zero", rep.text)
        self.assertEqual(check(divides, divides, runner=self.nk, states=sts()).verdict, "NOT_CHECKED")

    def test_every_layout_case(self):
        LayoutTest.check_all(self, self.nk, 16)

    def test_following_calls_agrees_with_the_builtin_interpreter(self):
        rep = follow_check(passes_local(5), passes_local(6), runner=self.nk, states=states(8))
        self.assertEqual(rep.verdict, "DIFFERENT", rep.line())
        self.assertEqual(rep.first_difference["original_exit"], "returned")
        f = passes_local(5)
        stub_call = code(addiu("sp", "sp", -8), sw("ra", "sp", 0), jal(STUB), NOP, lw("ra", "sp", 0), jr("ra"),
                         addiu("sp", "sp", 8))
        for name, g in (("passes_local", f), ("stub", stub_call)):
            fn = C.Function(name, BASE, g, g, segments=module_with(g))
            for st in states(6):
                a = C.run_builtin(fn, st, False, 10000, follow=tuple(MODULE_CODE))
                b = self.nk(fn, st, False, 10000, follow=tuple(MODULE_CODE))
                with self.subTest(function=name, state=st.label):
                    self.assertEqual((a.kind, a.target), (b.kind, b.target), (a.detail, b.detail))
                    self.assertEqual(a.state.gpr, b.state.gpr)
                    self.assertEqual(a.after, b.after)


if __name__ == "__main__":
    unittest.main()
