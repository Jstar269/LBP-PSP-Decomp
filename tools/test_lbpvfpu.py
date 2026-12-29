#!/usr/bin/env python3
"""Synthetic tests for the vector unit (tools/lbpvfpu.py), alone, in the interpreter and in the behavioural check.

No game data: every instruction here is hand-assembled. The expected words marked with an evidence id (PSP-VFPU-...) or
an `.expected` file are measurements on a PSP that Nakagawa Recomp publishes (docs/HARDWARE_ORACLE.md and the words
quoted in its tests/native/vfpu_interp_selftest.c); the others follow from the definition of the operation.
"""
from __future__ import annotations

import hashlib
import json
import struct
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpcheck as C  # noqa: E402
import lbpinterp as I  # noqa: E402
import lbpvfpu as V  # noqa: E402
import test_lbpcheck as T  # noqa: E402
from test_lbpcheck import BASE, NOP, addiu, code, jr, lui, ori, states, sw  # noqa: E402

R = I.REG_INDEX
SIZE = {"s": 0, "p": 0x80, "t": 0x8000, "q": 0x8080}


# An assembler for the encodings the tests use, written apart from the decoder in lbpvfpu.py. Registers are written as
# in an assembler: S<matrix><column><row>, C<matrix><column><row>, R<matrix><column><row> (a row vector), M, E.
def reg(name: str) -> int:
    kind, matrix, column, row = name[0], int(name[1]), int(name[2]), int(name[3])
    if kind == "S":
        return matrix << 2 | column | row << 5
    line, first = (row, column) if kind in "RE" else (column, row)
    return matrix << 2 | line | (kind in "RE") << 5 | (first > 0) << 6


def three(opcode9: int, width: str, vd: str, vs: str, vt: str) -> int:
    return opcode9 << 23 | reg(vt) << 16 | reg(vs) << 8 | reg(vd) | SIZE[width]


def two(selector: int, width: str, vd: str, vs: str = "S000") -> int:
    return 0xD0000000 | selector << 16 | reg(vs) << 8 | reg(vd) | SIZE[width]


def vadd(w, d, s, t): return three(0b011000000, w, d, s, t)
def vsub(w, d, s, t): return three(0b011000001, w, d, s, t)
def vdiv(w, d, s, t): return three(0b011000111, w, d, s, t)
def vmul(w, d, s, t): return three(0b011001000, w, d, s, t)
def vdot(w, d, s, t): return three(0b011001001, w, d, s, t)
def vscl(w, d, s, t): return three(0b011001010, w, d, s, t)
def vhdp(w, d, s, t): return three(0b011001100, w, d, s, t)
def vcrs(d, s, t): return three(0b011001101, "t", d, s, t)
def vdet(d, s, t): return three(0b011001110, "p", d, s, t)
def vmin(w, d, s, t): return three(0b011011010, w, d, s, t)
def vmax(w, d, s, t): return three(0b011011011, w, d, s, t)
def vscmp(w, d, s, t): return three(0b011011101, w, d, s, t)
def vsge(w, d, s, t): return three(0b011011110, w, d, s, t)
def vslt(w, d, s, t): return three(0b011011111, w, d, s, t)
def vcmp(cond, w, s, t): return three(0b011011000, w, "S000", s, t) | cond
def vmmul(w, d, s, t): return three(0b111100000, w, d, s, t)
def vtfm(n, d, s, t): return three(0b111100000 | n - 1, " ptq"[n - 1], d, s, t)
def vhtfm(n, d, s, t): return three(0b111100000 | n - 1, "sptq"[n - 2], d, s, t)
def vmscl(w, d, s, t): return three(0b111100100, w, d, s, t)
def vcrsp(d, s, t): return three(0b111100101, "t", d, s, t)
def vqmul(d, s, t): return three(0b111100101, "q", d, s, t)
def vmmov(w, d, s): return three(0b111100111, w, d, s, "S000")
def vmfill(kind, w, d): return 0xF3800000 | kind << 16 | reg(d) | SIZE[w]
def vrot(w, d, s, imm): return 0xF3A00000 | imm << 16 | reg(s) << 8 | reg(d) | SIZE[w]
def vmov(w, d, s): return two(0x00, w, d, s)
def vabs(w, d, s): return two(0x01, w, d, s)
def vneg(w, d, s): return two(0x02, w, d, s)
def vcmov(false, select, w, d, s): return 0xD2A00000 | false << 19 | select << 16 | reg(s) << 8 | reg(d) | SIZE[w]
def vpfxs(bits): return 0xDC000000 | bits
def vpfxt(bits): return 0xDD000000 | bits
def vpfxd(bits): return 0xDE000000 | bits
def viim(d, value): return 0xDF000000 | reg(d) << 16 | value & 0xFFFF
def vfim(d, half): return 0xDF800000 | reg(d) << 16 | half
def mfv(rt, s): return 0x48600000 | R[rt] << 16 | reg(s)
def mtv(rt, d): return 0x48E00000 | R[rt] << 16 | reg(d)
def mfvc(rt, n): return 0x48600080 | R[rt] << 16 | n
def mtvc(rt, n): return 0x48E00080 | R[rt] << 16 | n
def branch(true, likely, bit, off): return 0x49000000 | bit << 18 | likely << 17 | true << 16 | off & 0xFFFF


def memory(op: int, r: str, rs: str, off: int = 0, flag: int = 0) -> int:
    e = reg(r)
    return op << 26 | R[rs] << 21 | (e & 31) << 16 | off & 0xFFFC | flag << 1 | e >> 5


def lv_s(r, rs, off=0): return memory(0x32, r, rs, off) & ~2 | reg(r) >> 5
def sv_s(r, rs, off=0): return memory(0x3A, r, rs, off) & ~2 | reg(r) >> 5
def lv_q(r, rs, off=0): return memory(0x36, r, rs, off)
def sv_q(r, rs, off=0): return memory(0x3E, r, rs, off)


VNOP, VSYNC, VFLUSH = 0xFFFF0000, 0xFFFF0320, 0xFFFF040D
VEXP2 = two(0x14, "s", "S000")                                 # has a name and no model


def bits(*values: float) -> list[int]:
    return [struct.unpack("<I", struct.pack("<f", v))[0] for v in values]


def floats(words) -> list[float]:
    return [struct.unpack("<f", struct.pack("<I", w))[0] for w in words]


ONE, INF, NINF, NAN, NNAN, MZERO = 0x3F800000, 0x7F800000, 0xFF800000, 0x7F800001, 0xFF800001, 0x80000000
QNAN, NQNAN, TINY, NTINY = 0x7FC00011, 0xFFC00022, 0x00000001, 0x80000001              # NaNs with payloads, denormals


class Unit:
    """A state to run single vector instructions on; registers are read and set by name."""

    def __init__(self, **registers: list[int]):
        self.s = I.CpuState()
        self.s.vpr = [0x7A5A5A00 + i for i in range(128)]
        for name, words in registers.items():
            self.put(name, words)

    def at(self, name: str, n: int) -> tuple[int, ...]:
        matrix, column, row = (int(c) for c in name[1:4])
        step = (1, 0) if name[0] == "R" else (0, 1)
        return tuple(matrix * 16 + (column + step[0] * i) % 4 * 4 + (row + step[1] * i) % 4 for i in range(n))

    def put(self, name: str, words: list[int]) -> None:
        self.s.vpr = list(self.s.vpr)
        for i, w in zip(self.at(name, len(words)), words):
            self.s.vpr[i] = w

    def get(self, name: str, n: int) -> list[int]:
        return [self.s.vpr[i] for i in self.at(name, n)]

    def run(self, *words: int) -> "Unit":
        for w in words:
            V.execute(w, self.s)
        return self


def result(word: int, out: str, n: int, **registers: list[int]) -> list[int]:
    return Unit(**registers).run(word).get(out, n)


class DecodeTest(unittest.TestCase):
    # instruction words printed in Nakagawa Recomp's docs and tests, with the name given there
    PUBLISHED = {
        "vadd.s": 0x60010008, "vsub.s": 0x60810008, "vsbn.s": 0x61050400, "vdiv.p": 0x63810088, "vmul.s": 0x64010008,
        "vdot.q": 0x64818088, "vscl.q": 0x65018088, "vhdp.q": 0x66018088, "vcrs.t": 0x66818008, "vdet.p": 0x67080480,
        "vcmp.q": 0x6C058482, "vmin.q": 0x6D058480, "vmax.q": 0x6D858480, "vscmp.q": 0x6E818088, "vsge.q": 0x6F058480,
        "vslt.q": 0x6F858480, "vmov.q": 0xD0008480, "vabs.q": 0xD0018480, "vneg.q": 0xD0028480, "vidt.q": 0xD0038080,
        "vsat0.q": 0xD0048480, "vsat1.q": 0xD0058480, "vzero.q": 0xD0068080, "vone.q": 0xD0078080,
        "vrcp.q": 0xD0108480, "vrsq.q": 0xD0118480, "vsin.q": 0xD0128480, "vcos.q": 0xD0138480, "vexp2.q": 0xD0148480,
        "vlog2.q": 0xD0158480, "vsqrt.q": 0xD0168480, "vasin.q": 0xD0178480, "vnrcp.q": 0xD0188480,
        "vnsin.q": 0xD01A8480, "vrexp2.q": 0xD01C8480, "vrndi.s": 0xD0210000, "vf2h.q": 0xD0328480,
        "vh2f.p": 0xD0330480, "vsbz.s": 0xD0360400, "vlgb.s": 0xD0370400, "vuc2ifs.s": 0xD0380400,
        "vc2i.s": 0xD0390400, "vus2i.p": 0xD03A0480, "vs2i.p": 0xD03B0480, "vi2uc.q": 0xD03C8480,
        "vi2c.q": 0xD03D8480, "vi2us.q": 0xD03E8480, "vi2s.q": 0xD03F8480, "vbfy1.q": 0xD0428480,
        "vbfy2.q": 0xD0438480, "vocp.q": 0xD0448480, "vsocp.p": 0xD0450480, "vfad.q": 0xD0468480,
        "vavg.q": 0xD0478480, "vsgn.q": 0xD04A8480, "vt4444.q": 0xD0599090, "vt5551.q": 0xD05A8081,
        "vt5650.q": 0xD05B8081, "vcst.q": 0xD0698080, "vf2in.q": 0xD2028480, "vf2iz.q": 0xD2208480,
        "vi2f.q": 0xD2808480, "vcmovt.s": 0xD2A70000, "vwbn.s": 0xD30A0400, "vpfxs": 0xDC0100E4, "vpfxd": 0xDE000A00,
        "vmmul.q": 0xF004A480, "vtfm4.q": 0xF1858480, "vhtfm4.q": 0xF1858400, "vtfm3.t": 0xF1058400,
        "vmscl.q": 0xF2018488, "vcrsp.t": 0xF2858400, "vqmul.q": 0xF2858480, "vmmov.q": 0xF3808480,
        "vmidt.q": 0xF3838080, "vmzero.q": 0xF3868080, "vmone.q": 0xF3878088, "vrot.q": 0xF3A48088,
        "mtv": 0x48E8007F, "mfv": 0x4869007F, "lv.s": 0xC9A00000, "lv.q": 0xD9A00000, "sv.s": 0xE9A00000,
        "sv.q": 0xF9A00000, "lvl.q": 0xD5A10000}

    def test_published_words_have_their_names(self):
        for name, word in self.PUBLISHED.items():
            with self.subTest(name):
                self.assertEqual(V.mnemonic(word), name)

    def test_the_other_names(self):
        for name, word in {"vcmovf.t": vcmov(1, 0, "t", "C000", "C010"), "viim.s": viim("S000", 5), "vpfxt": vpfxt(0),
                           "vfim.s": vfim("S000", 5), "mfvc": mfvc("v0", 3), "mtvc": mtvc("v0", 3),
                           "bvf": branch(0, 0, 4, 1),
                           "bvt": branch(1, 0, 4, 1), "bvfl": branch(0, 1, 4, 1), "bvtl": branch(1, 1, 4, 1),
                           "lvr.q": memory(0x35, "C000", "a0", 0, 1), "svl.q": memory(0x3D, "C000", "a0"),
                           "svr.q": memory(0x3D, "C000", "a0", 0, 1), "vnop": VNOP, "vsync": VSYNC, "vflush": VFLUSH,
                           "vmfvc": 0xD0508300, "vmtvc": 0xD0510083, "vhtfm2.p": vhtfm(2, "C000", "M100", "C200"),
                           "vhtfm3.t": vhtfm(3, "C000", "M100", "C200"), "vsrt3.q": two(0x48, "q", "C000")}.items():
            with self.subTest(name):
                self.assertEqual(V.mnemonic(word), name)

    def test_words_without_a_name(self):
        for word in (0x61800000, 0x65800000, 0x6C800000, 0xD0080000, 0xD0800000, 0xD2B00000, 0xF3000000, 0xF3818088,
                     0xFFFF0001, 0x48200000, 0x48600090):
            with self.subTest(hex(word)):
                self.assertTrue(V.mnemonic(word).startswith("reserved VFPU encoding (opcode 0x"), V.mnemonic(word))
                with self.assertRaisesRegex(V.Unknown, "^reserved"):
                    Unit().run(word)


class RegisterTest(unittest.TestCase):
    def test_vector_operands_against_a_hand_written_table(self):
        # the fourteen wide encodings and the single ones that VFPU-ADDR-001 read on a PSP, matrix 0
        for n, field, registers in (
                (1, 0x00, "000"), (1, 0x01, "010"), (1, 0x20, "001"), (1, 0x40, "002"), (1, 0x7F, "733"),
                (1, 0x10, "400"),
                (2, 0x00, "000 001"), (2, 0x20, "000 010"), (2, 0x60, "020 030"),
                (3, 0x00, "000 001 002"), (3, 0x20, "000 010 020"), (3, 0x40, "001 002 003"), (3, 0x60, "010 020 030"),
                (4, 0x00, "000 001 002 003"), (4, 0x20, "000 010 020 030"), (4, 0x40, "002 003 000 001"),
                (4, 0x60, "020 030 000 010")):
            with self.subTest(n=n, field=hex(field)):
                self.assertEqual([V.register_name(i) for i in V.vector(field, n)], ["S" + r for r in registers.split()])

    def test_matrices_are_read_by_column_or_by_row(self):
        def names(field: int, n: int) -> list[str]:
            return [" ".join(V.register_name(i)[1:] for i in v) for v in V.matrix(field, n)]
        self.assertEqual(names(reg("M100"), 3), ["100 101 102", "110 111 112", "120 121 122"])
        self.assertEqual(names(reg("E100"), 3), ["100 110 120", "101 111 121", "102 112 122"])
        self.assertEqual(names(reg("M022"), 2), ["022 023", "032 033"])
        self.assertEqual(names(reg("E722"), 2), ["722 732", "723 733"])
        self.assertEqual(names(reg("M011"), 3), ["011 012 013", "021 022 023", "031 032 033"])
        for field, n in ((1, 2), (2, 3), (1, 4), (0x40, 4)):  # M010.p, M020.t, M010.q, M002.q do not exist
            self.assertIsNone(V.matrix(field, n))
            with self.assertRaisesRegex(V.Unknown, "names no matrix"):
                Unit().run(vmfill(6, "sptq"[n - 1], "M200") & ~0x7F | field)

    def test_a_row_and_a_column_are_different_operands(self):
        unit = Unit(C000=bits(1, 2, 3, 4), C010=bits(5, 6, 7, 8), C020=bits(9, 10, 11, 12), C030=bits(13, 14, 15, 16))
        unit.run(vmov("q", "C100", "R001"), vmov("q", "R200", "C010"), vmov("p", "C300", "R022"))
        self.assertEqual(floats(unit.get("C100", 4)), [2, 6, 10, 14])
        self.assertEqual(floats([unit.s.vpr[i] for i in (32, 36, 40, 44)]), [5, 6, 7, 8])
        self.assertEqual(floats(unit.get("C300", 2)), [11, 15])
        self.assertEqual(unit.get("S302", 1), [0x7A5A5A00 + 50])              # past the width: unchanged

    def test_moves_to_and_from_the_integer_registers(self):
        unit = Unit()
        unit.s.gpr[2] = 0x7F800033                                           # a signalling NaN, bit for bit
        unit.run(mtv("v0", "S733"), mfv("v1", "S733"), mfv("zero", "S733"))
        self.assertEqual((unit.s.vpr[127], unit.s.gpr[3], unit.s.gpr[0]), (0x7F800033, 0x7F800033, 0))


class PrefixTest(unittest.TestCase):
    A = [0xFFC00022, INF, TINY, MZERO]

    def test_source_prefixes_work_on_the_raw_words(self):                    # PSP-VFPU-PREFIX-001
        for name, prefix, expected in (
                ("|x|,|y|,|z|,|w|", 0x00FE4, [0x7FC00022, INF, TINY, 0]),
                ("-x,-y,-z,-w", 0xF00E4, [0x7FC00022, NINF, NTINY, 0]),
                ("-|x|,y,-|z|,-|w|", 0xD0DE4, [0xFFC00022, INF, NTINY, MZERO]),
                ("w,z,y,x", 0x0001B, [MZERO, TINY, INF, 0xFFC00022]),
                ("0,1,2,1/2", 0x0F0E4, bits(0, 1, 2, 0.5)),
                ("3,1/3,1/4,1/6", 0x0FFE4, [0x40400000, 0x3EAAAAAB, 0x3E800000, 0x3E2AAAAB]),
                ("-0,y,-2,w", 0x550E4 & ~0x40000 | 0x40000, [MZERO, INF, 0xC0000000, MZERO])):
            with self.subTest(name):
                self.assertEqual(Unit(C000=self.A).run(vpfxs(prefix), vmov("q", "C200", "C000")).get("C200", 4),
                                 expected)

    def test_the_target_prefix_is_for_the_second_operand(self):
        a, b = bits(1, 2, 3, 4), bits(10, 20, 30, 40)
        for pfx, expected in ((vpfxs(0x100E4), [9, 22, 33, 44]), (vpfxt(0x100E4), [-9, 22, 33, 44]),
                              (vpfxt(0x0001B), [41, 32, 23, 14])):
            unit = Unit(C000=a, C010=b).run(pfx, vadd("q", "C200", "C000", "C010"))
            self.assertEqual(floats(unit.get("C200", 4)), expected)

    def test_write_mask_and_saturation(self):                                # PSP-VFPU-PREFIX-001
        keep = [0x7A5A5A00 + 32 + i for i in range(4)]
        values = bits(-2.25, 3, 0.5) + [0x807FFFFF]
        for name, prefix, expected in (
                (",m,,m", 0xA00, [values[0], keep[1], values[2], keep[3]]),
                ("[0:1]", 0x055, [0, ONE, 0x3F000000, 0]),
                ("[-1:1]", 0x0FF, [0xBF800000, ONE, 0x3F000000, 0x807FFFFF]),
                ("[0:1],m,[-1:1],", 0x231, [0, keep[1], 0x3F000000, values[3]])):
            with self.subTest(name):
                self.assertEqual(Unit(C000=values).run(vpfxd(prefix), vmov("q", "C200", "C000")).get("C200", 4),
                                 expected)
        specials = [0xFFC00022, 0x7F800033, INF, MZERO]                      # a NaN passes with its payload
        for prefix, expected in ((0x055, [0xFFC00022, 0x7F800033, ONE, 0]),
                                 (0x0FF, [0xFFC00022, 0x7F800033, ONE, MZERO])):
            self.assertEqual(Unit(C000=specials).run(vpfxd(prefix), vmov("q", "C200", "C000")).get("C200", 4), expected)

    def test_a_prefix_lasts_for_one_vector_operation(self):                  # PSP-VFPU-PREFIX-001, life-*
        for name, between in (("nothing", []), ("vsync", [VSYNC]), ("vflush", [VFLUSH]), ("mfv", [mfv("v0", "S000")]),
                              ("mtv", [mtv("v0", "S100")]), ("mfvc", [mfvc("v0", 0)]), ("vpfxt", [vpfxt(0xF00E4)])):
            with self.subTest(name):
                unit = Unit(S000=bits(-2)).run(vpfxs(0x100E4), *between, vmov("s", "S200", "S000"),
                                               vmov("s", "S201", "S000"))
                self.assertEqual(floats(unit.get("C200", 2)), [2, -2])
                self.assertEqual(unit.s.vcr[:3], [0xE4, 0xE4, 0])
        unit = Unit(S000=bits(-2)).run(vpfxd(1), vsub("s", "S200", "S000", "S000"), vmov("s", "S201", "S000"))
        self.assertEqual(floats(unit.get("C200", 2)), [0, -2])

    def test_pending_prefixes_are_control_registers(self):
        unit = Unit().run(vpfxs(0x100E4), mfvc("v0", 0), mfvc("v1", 1), mfvc("a0", 2))
        self.assertEqual([unit.s.gpr[i] for i in (2, 3, 4)], [0x100E4, 0xE4, 0])
        unit.s.gpr[5] = 0xFFFFFFFF  # what each register keeps (prefix_ctrl.expected)
        unit.run(*(mtvc("a1", n) for n in (0, 1, 2)))
        self.assertEqual(unit.s.vcr[:3], [0xFFFFF, 0xFFFFF, 0xFFF])

    def test_control_registers_through_a_vector_register(self):
        def vmtvc(n: int, s: str) -> int: return 0xD0510000 | reg(s) << 8 | n
        def vmfvc(d: str, n: int) -> int: return 0xD0500000 | n << 8 | reg(d)
        unit = Unit(S100=[0x12345678]).run(vmtvc(131, "S100"), vmtvc(136, "S100"), vmfvc("S200", 131),
                                           vmfvc("S201", 136))
        self.assertEqual(unit.get("C200", 2), [0x38, 0x3F845678])            # what they keep: vrnd.expected for RCX0
        for word, text in ((vmfvc("S200", 135), "^vmfvc: control register 135 is not modelled"),
                           (vmfvc("S200", 131), "^vmfvc: right after")):
            with self.assertRaisesRegex(V.Unknown, text):
                V.execute(word, unit.s, after_vcmp=True)

    def test_a_prefix_nobody_describes_is_refused(self):
        for name, pfx, word, text in (
                ("past the width", vpfxs(0xE7), vadd("p", "C200", "C000", "C010"), "vadd.p: a swizzle past"),
                ("on a sum, past the width", vpfxs(0x08064 | 0xC0), vdot("t", "S200", "C000", "C010"),
                 "vdot.t: a prefix on a lane"),
                ("on a matrix", vpfxs(0x100E4), vmmul("q", "M200", "M000", "M100"), "vmmul.q: a pending vpfxs"),
                ("on the scalar of vscl", vpfxt(0x100E4), vscl("q", "C200", "C000", "S100"), "vscl.q: a pending vpfxt"),
                ("a wide division", vpfxd(0x55), vdiv("q", "C200", "C000", "C010"), "vdiv.q: a pending vpfxd"),
                ("abs under vneg", vpfxs(0x001E4), vneg("q", "C200", "C000"), "vneg.q: a pending vpfxs"),
                ("saturated integers", vpfxd(1), two(0x3D, "q", "S200", "C000"), "vi2c.q: a pending vpfxd"),
                ("vnop", vpfxs(0x100E4), VNOP, "vnop: the published sources disagree"),
                ("the reserved saturation", vpfxd(2), vmov("s", "S200", "S000"), "vmov.s: the reserved saturation"),
                ("bits a prefix does not have", vpfxs(0x100E4), vpfxs(0x1000E4), "vpfxs: reserved bits")):
            with self.subTest(name):
                unit = Unit(S000=bits(1)).run(pfx)
                before = unit.s.copy()
                with self.assertRaisesRegex(V.Unknown, "^" + text):
                    unit.run(word)
                self.assertEqual(unit.s, before)


# (operation, a, b, result) read on a PSP: PSP-VFPU-BASICARITH-001, -ROUNDSEP-001 and fcr31.expected
SINGLE_CELLS = [
    (vadd, 0x3F800003, ONE, 0x40000002), (vadd, 0x3F800001, 0x3F000000, 0x3FC00001), (vadd, QNAN, ONE, NAN),
    (vadd, MZERO, 0, 0), (vadd, TINY, 0, 0), (vadd, INF, NINF, NAN), (vadd, NINF, ONE, NINF),
    (vsub, 0x3F800003, 0xBF800000, 0x40000002), (vsub, INF, INF, NAN),
    (vmul, 0x3FC00001, 0x3FC00001, 0x40100002), (vmul, 0x3FC00001, 0xBFC00001, 0xC0100002), (vmul, MZERO, ONE, MZERO),
    (vmul, 0x3F800001, 0x3F800001, 0x3F800002), (vmul, 0x3FC00003, 0x3FC00001, 0x40100003), (vmul, 0, INF, NAN),
    (vmul, 0, NINF, NNAN), (vmul, NQNAN, ONE, NNAN), (vmul, TINY, ONE, 0), (vmul, 0x80FFFFFF, 0x3F000000, MZERO),
    (vdiv, ONE, 0, INF), (vdiv, 0, 0, NAN), (vdiv, ONE, TINY, INF), (vdiv, TINY, ONE, 0), (vdiv, ONE, 0x7F000000, 0),
    (vdiv, MZERO, 0, NNAN), (vdiv, NINF, INF, NNAN), (vdiv, ONE, NQNAN, NNAN), (vdiv, 0x7F7FFFFF, ONE, 0x7F7FFFFF),
    (vmin, TINY, ONE, TINY), (vmin, TINY, 0, 0), (vmin, 0, MZERO, MZERO), (vmin, MZERO, 0, 0), (vmin, INF, QNAN, INF),
    (vmin, ONE, NQNAN, NQNAN), (vmax, 0, TINY, TINY), (vmax, 0, MZERO, MZERO), (vmax, INF, QNAN, QNAN),
    (vscmp, 0x3FC00000, 0x40200000, 0xBF800000), (vscmp, 0, MZERO, 0), (vscmp, QNAN, INF, ONE),
    (vscmp, ONE, QNAN, 0xBF800000),
    (vscmp, NQNAN, ONE, 0xBF800000), (vsge, 0, MZERO, ONE), (vsge, INF, INF, ONE), (vsge, QNAN, ONE, 0),
    (vsge, ONE, INF, 0),
    (vslt, 0x3FC00000, 0x40200000, ONE), (vslt, NINF, INF, ONE), (vslt, NQNAN, ONE, 0), (vslt, 0, MZERO, 0)]

# sums of products read on a PSP: (a, b, result) with PSP-VFPU-WIDEDOT-001 and -ROUNDSEP-001
E8, NE8 = 0x4CBEBC20, 0xCCBEBC20                                            # 1e8 and -1e8
ONES = [ONE] * 4
DOT_CELLS = [
    ([ONE, 0x33800000, 0x33800000, 0x33800000], ONES, 0x3F800001), ([0x4B800000, ONE, ONE, ONE], ONES, 0x4B800001),
    ([E8, ONE, NE8, ONE], ONES, 0), ([ONE, NE8, ONE, E8], ONES, 0), ([0x3F800003, ONE, 0, 0], ONES, 0x40000002),
    ([0x3F800003, 0x3F800003, ONE, 0], ONES, 0x40400003), ([0x3F800001, ONE, 0, 0], ONES, 0x40000000),
    ([0xBF800003, 0xBF800000, 0, 0], ONES, 0xC0000002), ([0x3F800007, ONE, 0, 0], ONES, 0x40000004),
    ([0x3F800005, ONE, 0, 0], ONES, 0x40000002), ([0x40000001, 0x40000000, 0, 0], ONES, 0x40800000),
    ([INF, ONE, NINF, ONE], ONES, NAN), ([0, ONE, ONE, ONE], [INF, ONE, ONE, ONE], NAN),
    ([INF, ONE, ONE, ONE], ONES, INF),
    ([QNAN, ONE, ONE, ONE], ONES, NAN), ([MZERO] * 4, ONES, 0)]


class ArithmeticTest(unittest.TestCase):
    def test_single_operations_give_the_words_of_a_psp(self):
        for op, a, b, expected in SINGLE_CELLS:
            with self.subTest(op=op.__name__, a=hex(a), b=hex(b)):
                self.assertEqual(result(op("s", "S200", "S000", "S001"), "S200", 1, C000=[a, b]), [expected])
                pad = [ONE] * 3
                self.assertEqual(result(op("q", "C200", "C000", "C010"), "C200", 1, C000=[a, *pad], C010=[b, *pad]),
                                 [expected])

    def test_scaling_multiplies_every_lane(self):                           # PSP-VFPU-WIDEROPS-001, vscl.t
        self.assertEqual(result(vscl("t", "C200", "C000", "S010"), "C200", 3, C000=[E8, ONE, NE8], S010=[0x3EAAAAAB]),
                         [0x4BFE502B, 0x3EAAAAAB, 0xCBFE502B])

    def test_sums_of_products_give_the_words_of_a_psp(self):
        for a, b, expected in DOT_CELLS:
            with self.subTest(a=[hex(x) for x in a]):
                self.assertEqual(result(vdot("q", "S200", "C000", "C010"), "S200", 1, C000=a, C010=b), [expected])
        for n, words, expected in ((3, bits(7, 0, 0), 0x40155556), (3, bits(5, 0, 0), 0x3FD55555),  # FUNNEL-001
                                   (3, [0x3FC00000, 0x40100000, 0xBE000000], 0x3F9AAAAB),
                                   (3, bits(100, 0, 0), 0x42055556)):
            self.assertEqual(result(two(0x47, "sptq"[n - 1], "S200", "C000"), "S200", 1, C000=words), [expected])
        self.assertEqual(result(two(0x46, "p", "S200", "C000"), "S200", 1, C000=[0x4B800000, 0xBF800000]), [0x4B7FFFFE])
        self.assertEqual(result(two(0x46, "q", "S200", "C000"), "S200", 1, C000=[0x7F7FFFFF, 0x7F7FFFFF, 0, 0]), [INF])

    def test_a_product_out_of_range_inside_a_sum_is_refused(self):
        big, small = 0x7F000000, 0x00800000
        for a, b in (([big, big, 0, 0], [0x40000000, 0xC0000000, 0, 0]),     # 2**128 - 2**128
                     ([small, small, 0, 0], [0x3F000000, 0x3F000000, 0, 0])):    # 2**-127 + 2**-127
            with self.assertRaisesRegex(V.Unknown, "^vdot.q: how the hardware rounds this result is not known"):
                result(vdot("q", "S200", "C000", "C010"), "S200", 1, C000=a, C010=b)
        self.assertEqual(result(vdot("q", "S200", "C000", "C010"), "S200", 1, C000=[big, ONE, 0, 0],
                                C010=[big, ONE, 0, 0]), [INF])

    def test_the_other_sums(self):
        a, b = bits(1, 2, 3, 4), bits(5, 6, 7, 8)
        for word, n, expected in ((vhdp("q", "S200", "C000", "C010"), 1, [46]),
                                  (vhdp("p", "S200", "C000", "C010"), 1, [11]),
                                  (vdet("S200", "C000", "C010"), 1, [-4]),
                                  (vcrsp("C200", "C000", "C010"), 3, [-4, 8, -4]),
                                  (vqmul("C200", "C000", "C010"), 4, [24, 48, 48, -6]),
                                  (vcrs("C200", "C000", "C010"), 3, [14, 15, 6])):
            with self.subTest(V.mnemonic(word)):
                self.assertEqual(floats(result(word, "C200", n, C000=a, C010=b)), expected)
        # PSP-VFPU-WIDEDOT-001: a cross product is no chain of rounded operations
        self.assertEqual(result(vcrsp("C200", "C000", "C010"), "C200", 3, C000=[ONE, 0x33800000, 0x33800000],
                                C010=ONES),
                         [0, 0xBF7FFFFE, 0x3F7FFFFE])

    def test_an_unknown_rounding_is_named_and_not_guessed(self):
        third = {"C000": bits(1, 4, 9, 1), "C010": bits(3, 2, 3, 1)}
        for word in (vdiv("s", "S200", "S000", "S010"), vdiv("q", "C200", "C000", "C010"),
                     two(0x44, "s", "S200", "S032")):
            name = V.mnemonic(word)
            with self.subTest(name), self.assertRaisesRegex(V.Unknown,
                                                            f"^{name}: how the hardware rounds this result is not"):
                result(word, "C200", 1, S032=[0x33000000], **third)
        self.assertEqual(floats(result(vdiv("t", "C200", "C001", "C011"), "C200", 3, C001=bits(4, 9, 1),
                                       C011=bits(2, 3, -4))),
                         [2, 3, -0.25])
        inexact = bits(1.1, 1.3, 1.7)
        with self.assertRaisesRegex(V.Unknown, "^vcrs.t: how the hardware rounds"):
            result(vcrs("C200", "C000", "C010"), "C200", 3, C000=inexact, C010=inexact)

    def test_table_functions_only_where_a_result_is_published(self):        # PSP-VFPU-WIDEROPS-001
        for selector, a, expected in ((0x10, 0x40000000, 0x3F000000), (0x10, MZERO, NINF), (0x10, NINF, MZERO),
                                      (0x10, NQNAN, NNAN),
                                      (0x11, 0x3F000000, 0x3FB504F0), (0x11, 0xBF800000, NNAN), (0x11, NTINY, NINF),
                                      (0x12, 0xBF000000, 0xBF3504F0), (0x12, 0xC0000000, 0), (0x12, NINF, NNAN),
                                      (0x13, 0xBF800000, MZERO), (0x13, 0x40000000, 0xBF800000), (0x13, NQNAN, NAN),
                                      (0x16, 0x40000000, 0x3FB504F0), (0x16, MZERO, 0), (0x16, 0xC0000000, NAN),
                                      (0x16, INF, INF)):
            with self.subTest(selector=hex(selector), a=hex(a)):
                self.assertEqual(result(two(selector, "s", "S200", "S000"), "S200", 1, S000=[a]), [expected])
        for selector, name in ((0x10, "vrcp"), (0x11, "vrsq"), (0x12, "vsin"), (0x13, "vcos"), (0x16, "vsqrt")):
            with self.assertRaisesRegex(V.Unknown, f"^{name}.q: the hardware's result for this operand is not known"):
                result(two(selector, "q", "C200", "C000"), "C200", 4, C000=bits(1, 1, 1.5, 1))
        self.assertEqual(result(vrot("q", "C200", "S000", 4), "C200", 4, S000=[0x3F000000]),
                         [0x3F3504F0, 0x3F3504F0, 0, 0])
        self.assertEqual(result(vrot("p", "C200", "S000", 1), "C200", 2, S000=[ONE]), [ONE, MZERO])        # [s,c]
        with self.assertRaisesRegex(V.Unknown, "^vrot.q"):
            result(vrot("q", "C200", "S000", 0x14), "C200", 4, S000=[0x3F000000])  # [c,-s,0,0]

    def test_a_result_over_an_operand(self):
        two4 = {"C000": bits(1, 2, 4, 2), "C010": bits(2, 2, 2, 2)}
        self.assertEqual(floats(result(vdiv("q", "C000", "C000", "C010"), "C000", 4, **two4)), [0.5, 1, 2, 1])
        self.assertEqual(floats(result(vadd("q", "R000", "C000", "C010"), "R000", 4, **two4)), [3, 4, 6, 4])
        for word in (vdiv("q", "R000", "C000", "C010"), vcrsp("C000", "C000", "C010"), vqmul("C010", "C000", "C010"),
                     vmmul("q", "M000", "M000", "M100"), vmmov("t", "M000", "E000"), vtfm(4, "C100", "M000", "C100"),
                     vmscl("q", "M200", "M000", "S213")):
            name = V.mnemonic(word)
            with self.subTest(name), self.assertRaisesRegex(V.Unknown, f"^{name}: the result overlaps an operand"):
                result(word, "C000", 4, **two4)

    def test_unary_operations(self):
        words = [QNAN, 0xC0200000, MZERO, TINY]
        for word, n, expected in (
                (vabs("q", "C200", "C000"), 4, [QNAN, 0x40200000, 0, TINY]),
                (vneg("t", "C200", "C000"), 3, [0xFFC00011, 0x40200000, 0]),
                (two(0x4A, "q", "C200", "C000"), 4, [ONE, 0xBF800000, 0, 0]), (two(0x06, "p", "C200"), 2, [0, 0]),
                (two(0x07, "t", "C200"), 3, ONES[:3]), (two(0x03, "q", "C220"), 0, []),
                (two(0x04, "s", "S200", "S001"), 1, [0]),
                (two(0x05, "s", "S200", "S001"), 1, [0xBF800000]), (0xD0690088, 2, [0x40490FDB] * 2),       # vcst.p pi
                (viim("S200", -3), 1, bits(-3)), (vfim("S200", 0xC000), 1, bits(-2)), (vfim("S200", 0x7C01), 1, [NAN]),
                (vfim("S200", 0x8090), 1, [MZERO]), (vfim("S200", 0x7BFF), 1, [0x477FE000])):
            with self.subTest(V.mnemonic(word)):
                self.assertEqual(result(word, "C200", n, C000=words), expected)
        self.assertEqual(result(two(0x03, "q", "C230"), "C230", 4), [0, 0, 0, ONE])  # vidt: by the register's number
        self.assertEqual(result(two(0x03, "p", "R201"), "R201", 2), [0, ONE])
        with self.assertRaisesRegex(V.Unknown, "^vsat0.s"):
            result(two(0x04, "s", "S200", "S000"), "S200", 1, S000=[QNAN])
        with self.assertRaisesRegex(V.Unknown, "^vcst.s: a reserved constant number"):
            Unit().run(0xD0740000)

    def test_one_minus_x(self):                                              # PSP-VFPU-FORMS-001, -WIDEROPS-001
        self.assertEqual(result(two(0x44, "q", "C200", "C000"), "C200", 4, C000=[*bits(0.5, -2), NTINY, NQNAN]),
                         [*bits(0.5, 3), ONE, NAN])
        self.assertEqual(result(two(0x45, "p", "C200", "C000"), "C200", 4, C000=bits(0.25, 1.5)),
                         bits(0.75, 0.25, 0, 1))
        self.assertEqual(result(two(0x45, "p", "C200", "C000"), "C200", 4, C000=[0x3F7FFFFF, 0xB3800000]),
                         [0x33800000, 0x3F7FFFFF, ONE, 0])


class MatrixTest(unittest.TestCase):
    @staticmethod
    def matrix(unit: Unit, name: str, rows: list[list[float]]) -> None:
        """Fills matrix `name` from its rows as they are written on paper."""
        for r, row in enumerate(rows):
            unit.put(f"R{name[1]}0{r}", bits(*row))

    def test_product_by_column_and_transposed(self):
        # an assembler flips the row bit of the first operand, so vmmul D, S, T on paper has E<S> in its word
        for flipped, expected in ((True, [[1 * 5 + 2 * 7, 1 * 6 + 2 * 8], [3 * 5 + 4 * 7, 3 * 6 + 4 * 8]]),
                                  (False, [[1 * 5 + 3 * 7, 1 * 6 + 3 * 8], [2 * 5 + 4 * 7, 2 * 6 + 4 * 8]])):
            unit = Unit()
            self.matrix(unit, "M000", [[1, 2], [3, 4]])
            self.matrix(unit, "M100", [[5, 6], [7, 8]])
            unit.run(vmmul("p", "M200", "E000" if flipped else "M000", "M100"))
            self.assertEqual([floats(unit.get(f"R20{r}", 2)) for r in range(2)], expected)

    def test_transforms_multiply_the_vectors_of_the_matrix(self):
        unit = Unit(C100=bits(1, 2, 3, 0.5))
        self.matrix(unit, "M000", [[1, 2, 3, 4], [5, 6, 7, 8], [9, 10, 11, 12], [13, 14, 15, 16]])
        unit.run(vtfm(4, "C200", "E000", "C100"), vtfm(3, "C210", "M000", "C100"), vhtfm(4, "C220", "E000", "C100"),
                 vhtfm(3, "C230", "E000", "C100"))
        self.assertEqual(floats(unit.get("C200", 4)), [16, 42, 68, 94])         # row . (1, 2, 3, 0.5)
        self.assertEqual(floats(unit.get("C210", 3)), [38, 44, 50])             # column . (1, 2, 3)
        self.assertEqual(floats(unit.get("C220", 4)), [18, 46, 74, 102])        # row . (1, 2, 3, 1)
        self.assertEqual(floats(unit.get("C230", 3)), [8, 24, 40])              # row . (1, 2, 1)
        with self.assertRaisesRegex(V.Unknown, "^vhtfm3.t: a known fault"):     # the hardware's own fault, past row 0
            unit.run(vhtfm(3, "C301", "E000", "C100"))

    def test_fills_and_copies(self):
        unit = Unit().run(vmfill(3, "t", "M200"), vmfill(7, "p", "M300"), vmfill(6, "p", "M322"))
        self.assertEqual([floats(unit.get(f"C2{c}0", 3)) for c in range(3)], [[1, 0, 0], [0, 1, 0], [0, 0, 1]])
        self.assertEqual(unit.get("S203", 1), [0x7A5A5A00 + 35])
        self.assertEqual((unit.get("C300", 2), unit.get("C330", 4)[2:]), (ONES[:2], [0, 0]))
        unit = Unit(C000=[QNAN, TINY, 3, 4], C010=[5, 6, 7, 8]).run(vmmov("p", "M200", "M000"),
                                                                    vmmov("p", "E300", "M000"))
        self.assertEqual((unit.get("C200", 2), unit.get("C210", 2)), ([QNAN, TINY], [5, 6]))
        self.assertEqual((unit.get("C300", 2), unit.get("C310", 2)), ([QNAN, 5], [TINY, 6]))
        unit = Unit(C000=[0x3FC00001, ONE], C010=[NQNAN, TINY],
                    S100=[0xBFC00001]).run(vmscl("p", "M200", "M000", "S100"))
        self.assertEqual((unit.get("C200", 2), unit.get("C210", 2)), ([0xC0100002, 0xBFC00001], [NAN, MZERO]))


class ConditionTest(unittest.TestCase):
    # specials.expected: VFPU_CC after vcmp.q of (NaN, -NaN, inf, -inf) with (1, NaN, 0, -inf), by condition 0-15
    SPECIALS = [0x00, 0x18, 0x00, 0x18, 0x3F, 0x17, 0x1C, 0x14, 0x00, 0x13, 0x1C, 0x3F, 0x3F, 0x1C, 0x13, 0x00]
    # PSP-VFPU-CCCMOV-001: (+0, -0, +denormal, -denormal) with (-0, +0, +0, +denormal)
    ZEROS = [0x00, 0x3F, 0x00, 0x3F, 0x3F, 0x00, 0x3F, 0x00, 0x3F, 0x00, 0x00, 0x00, 0x00, 0x3F, 0x3F, 0x3F]

    def test_every_condition(self):
        for name, s, t, table in (("specials", [0x7FBFFFFF, 0xFFBFFFFF, INF, NINF], [ONE, 0x7FBFFFFF, 0, NINF],
                                   self.SPECIALS),
                                  ("zeros", [0, MZERO, TINY, NTINY], [MZERO, 0, 0, TINY], self.ZEROS)):
            for number, expected in enumerate(table):
                with self.subTest(name, condition=number):
                    self.assertEqual(Unit(C000=s, C010=t).run(vcmp(number, "q", "C000", "C010")).s.vcr[V.CC], expected)

    def test_narrow_compares_keep_the_other_lanes(self):
        unit = Unit(S000=bits(1), S010=bits(2))
        unit.s.vcr[V.CC] = 0x0E
        self.assertEqual(unit.run(vcmp(2, "s", "S000", "S010")).s.vcr[V.CC], 0x3F)
        self.assertEqual(unit.run(vcmp(1, "s", "S000", "S010")).s.vcr[V.CC], 0x0E)

    def test_conditional_moves(self):                                        # PSP-VFPU-CCCMOV-001, -UNMODELED-001
        a, b = bits(1, 2, 3, 4), bits(5, 6, 7, 8)
        for false, select, cc, expected in ((0, 0, 0x01, a), (0, 0, 0x3E, b), (1, 0, 0x3E, a), (0, 5, 0x20, a),
                                            (0, 6, 0x05, None),
                                            (0, 7, 0x3F, b), (1, 7, 0x00, a)):
            unit = Unit(C000=a, C010=b)
            unit.s.vcr[V.CC] = cc
            unit.run(vcmov(false, select, "q", "C010", "C000"))
            self.assertEqual(unit.get("C010", 4), expected or [a[0], b[1], a[2], b[3]], (false, select, cc))

    def test_vfpu_cc_is_not_read_right_after_vcmp(self):
        f = [vcmp(4, "q", "C000", "C010"), mfvc("v0", 3), jr("ra"), NOP]
        out = T.run_one(code(*f), {})
        self.assertEqual((out.kind, out.pc), ("unsupported", BASE + 4))
        self.assertIn("mfvc: right after vcmp the hardware may still give the old VFPU_CC", out.detail)
        self.assertEqual(T.run_one(code(f[0], NOP, *f[1:]), {}).kind, "unsupported")  # an integer nop does not help
        for between in (VNOP, VSYNC):
            out = T.run_one(code(f[0], between, *f[1:]), {})
            self.assertEqual((out.kind, out.state.gpr[2]), ("return", 0x3F))

    def test_branches(self):
        for true, likely, bit, cc, expected in ((1, 0, 4, 0x10, (1, 0)), (1, 0, 4, 0x2F, (1, 2)),
                                                (0, 0, 1, 0x3D, (1, 0)),
                                                (1, 1, 5, 0x20, (1, 0)), (1, 1, 5, 0x1F, (0, 2)),
                                                (0, 1, 0, 0x01, (0, 2))):
            f = code(ori("t0", "zero", cc), mtvc("t0", 3), branch(true, likely, bit, 2), addiu("v0", "zero", 1),
                     addiu("v1", "zero", 2), jr("ra"), NOP)
            out = T.run_one(f, {})
            self.assertEqual((out.kind, (out.state.gpr[2], out.state.gpr[3])), ("return", expected),
                             (true, likely, bit, cc))
        self.assertIn("bvt: condition bit 6 is not modelled", T.run_one(code(branch(1, 0, 6, 1), NOP), {}).detail)
        self.assertIn("in a delay slot", T.run_one(code(jr("ra"), branch(1, 0, 0, 1)), {}).detail)


class ConversionTest(unittest.TestCase):
    def test_to_integers(self):                                              # PSP-VFPU-CONVERT-001
        for name, group, scale, a, expected in (
                ("vf2in", 16, 0, 2.5, 2), ("vf2in", 16, 0, -1.5, -2), ("vf2in", 16, 1, 0.75, 2),
                ("vf2iz", 17, 0, -2.75, -2),
                ("vf2iu", 18, 0, -2.25, -2), ("vf2iu", 18, 0, 2.25, 3), ("vf2id", 19, 0, -2.25, -3),
                ("vf2id", 19, 0, 2.75, 2),
                ("vf2iz", 17, 31, 0.99999994, 0x7FFFFF80), ("vf2in", 16, 31, 1.0, 0x7FFFFFFF),
                ("vf2in", 16, 31, -1.0, -0x80000000)):
            word = 0xD0000000 | group << 21 | scale << 16 | reg("S200")
            with self.subTest(name, scale=scale, a=a):
                self.assertEqual(V.mnemonic(word), f"{name}.s")
                self.assertEqual(result(word, "S200", 1, S000=bits(a)), [expected & 0xFFFFFFFF])
        word = 0xD2008080 | reg("C200")  # vf2in.q; vf2iu does not round a denormal up
        self.assertEqual(result(word, "C200", 4, C000=[NQNAN, INF, NINF, TINY]), [0x7FFFFFFF, 0x7FFFFFFF, MZERO, 0])
        self.assertEqual(result(0xD2400000 | reg("S200"), "S200", 1, S000=[TINY]), [0])

    def test_from_integers(self):
        def vi2f(scale: int) -> int: return 0xD2808080 | scale << 16 | reg("C200")
        words = [0x7FFFFFFF, MZERO, 0x100, 0xFFFFFFFF]
        self.assertEqual(result(vi2f(0), "C200", 4, C000=words), [0x4F000000, 0xCF000000, 0x43800000, 0xBF800000])
        self.assertEqual(result(vi2f(31), "C200", 4, C000=words), [ONE, 0xBF800000, 0x34000000, 0xB0000000])
        with self.assertRaisesRegex(V.Unknown, "^vi2f.q: how the hardware rounds"):
            result(vi2f(0), "C200", 4, C000=[0x01000001, 0, 0, 0])               # halfway between two singles

    def test_packing(self):  # check_integer_pack_generated, convert.expected
        words = [0x12345678, 0x789ABC31, 0xABCDEF42, 0xFABC8152]
        for selector, n, expected in ((0x3D, 1, [0xFAAB7812]), (0x3E, 2, [0xF1352468, 0]),
                                      (0x3F, 2, [0x789A1234, 0xFABCABCD]),
                                      (0x3C, 1, [0x0000F124])):
            self.assertEqual(result(two(selector, "q", "C200", "C000"), "C200", n, C000=words), expected, hex(selector))
        for selector, word, expected in ((0x39, 0x01234567, [0x67000000, 0x45000000, 0x23000000, 0x01000000]),
                                         (0x38, 0xFCCF00FF, [0x7FFFFFFF, 0, 0x67E7E7E7, 0x7E7E7E7E])):
            self.assertEqual(result(two(selector, "s", "C200", "S000"), "C200", 4, S000=[word]), expected)
        self.assertEqual(result(two(0x3A, "p", "C200", "C000"), "C200", 4, C000=[0x80017FFF, 0xFFFF]),
                         [0x3FFF8000, 0x40008000, 0x7FFF8000, 0])
        self.assertEqual(result(two(0x3B, "s", "C200", "S000"), "C200", 2, S000=[0x80017FFF]), [0x7FFF0000, 0x80010000])


class MemoryTest(unittest.TestCase):
    DATA = 0x0A000000

    def run_on(self, *words: int, address: int = DATA, **registers: list[int]) -> I.Outcome:
        unit, mem = Unit(**registers), I.Memory()
        f = code(*words, jr("ra"), NOP)
        mem.map(self.DATA, bytes(range(1, 65)))
        mem.map(BASE, f)
        unit.s.gpr[R["a0"]], unit.s.gpr[31] = address, I.RETURN_SENTINEL
        return I.run(mem, unit.s, BASE, BASE + len(f))

    def test_quads_and_singles(self):
        out = self.run_on(lv_q("C210", "a0", 16), lv_q("R302", "a0"), lv_s("S733", "a0", 4), sv_s("S212", "a0", 32),
                          sv_q("C000", "a0", 48), C000=[0x11111111, 0x22222222, 0x33333333, 0x44444444])
        self.assertEqual(out.kind, "return", out.detail)
        self.assertEqual([out.state.vpr[i] for i in (36, 37, 38, 39)], [0x14131211, 0x18171615, 0x1C1B1A19, 0x201F1E1D])
        self.assertEqual([out.state.vpr[i] for i in (50, 54, 58, 62)], [0x04030201, 0x08070605, 0x0C0B0A09, 0x100F0E0D])
        self.assertEqual(out.state.vpr[127], 0x08070605)
        stored = {self.DATA + 32 + i: b for i, b in enumerate((0x1C1B1A19).to_bytes(4, "little"))}
        self.assertEqual(out.after, stored | {self.DATA + 48 + i: 0x11 * (i // 4 + 1) for i in range(16)})

    def test_a_misaligned_access_is_a_fault(self):                           # PSP-A3-08 to -10, -12, -13
        for word, off in ((lv_q("C000", "a0"), 8), (lv_q("C000", "a0"), 4), (sv_q("C000", "a0"), 8),
                          (lv_s("S000", "a0"), 2),
                          (sv_s("S000", "a0"), 2)):
            out = self.run_on(word, address=self.DATA + off)
            self.assertEqual((out.kind, out.after), ("fault", {}), V.mnemonic(word))
            self.assertIn("unaligned", out.detail)

    def test_left_and_right_loads_and_stores(self):                          # PSP-A3-11 and -15 for the loads
        fill = [0xAAAAAAAA, 0xBBBBBBBB, 0xCCCCCCCC, 0xDDDDDDDD]
        w = [0x04030201, 0x08070605, 0x0C0B0A09, 0x100F0E0D]                 # the first quad in memory
        for off, left, right in ((4, [*fill[:2], w[0], w[1]], [w[1], w[2], w[3], fill[3]]), (1, [*fill[:3], w[0]], w),
                                 (12, w, [w[3], *fill[1:]])):
            for flag, expected in ((0, left), (1, right)):
                out = self.run_on(memory(0x35, "C010", "a0", 0, flag), address=self.DATA + off, C010=fill)
                self.assertEqual(out.state.vpr[4:8], expected, (off, flag))
        for off, flag, first, stored in ((4, 0, 0, fill[2:]), (4, 1, 4, fill[:3])):
            out = self.run_on(memory(0x3D, "C010", "a0", 0, flag), address=self.DATA + off, C010=fill)
            self.assertEqual(list(out.after), list(range(self.DATA + first, self.DATA + first + 4 * len(stored))))
            self.assertEqual([out.after[self.DATA + first + 4 * i] for i in range(len(stored))],
                             [w & 0xFF for w in stored])
        # an unaligned quad, as a compiler's ulv.q and usv.q move it: 12 bytes past the start, then 4
        out = self.run_on(memory(0x35, "C010", "a0", 12), memory(0x35, "C010", "a0", 0, 1),
                          memory(0x3D, "C010", "a0", 44),
                          memory(0x3D, "C010", "a0", 32, 1), address=self.DATA + 4)
        self.assertEqual(out.after, {self.DATA + 36 + i: 5 + i for i in range(16)})

    def test_a_pending_prefix_and_a_load(self):
        out = self.run_on(vpfxs(0x100E4), lv_q("C200", "a0"), vmov("s", "S300", "S000"), S000=bits(1))
        self.assertEqual((out.kind, out.state.vpr[48], out.state.vpr[32]), ("return", bits(-1)[0], 0x04030201))
        out = self.run_on(vpfxs(0x100E4), sv_q("C000", "a0"))
        self.assertIn("sv.q: its effect on a pending prefix is not known", out.detail)

    def test_an_access_between_the_two_ends_cannot_be_decided(self):
        # bodies of 0x10 and 0x30 bytes at BASE: [BASE + 0x10, BASE + 0x30) means two things
        track = I.Track(BASE, BASE + 0x30, BASE + 0x10, foreign=frozenset({BASE + 0x4C}))
        gpr = [0] * 32
        for name, word, address, refused in (
                ("a quad below", lv_q("C000", "a0"), BASE, False),
                ("a quad inside", lv_q("C000", "a0"), BASE + 0x20, True),
                ("a quad above", lv_q("C000", "a0"), BASE + 0x30, False),
                ("a single inside", lv_s("S000", "a0"), BASE + 0x2C, True),
                ("a store on own code", sv_q("C000", "a0"), BASE, True),
                ("a store above", sv_q("C000", "a0"), BASE + 0x30, False),
                ("a quad with a replaced byte", lv_q("C000", "a0"), BASE + 0x40, True),
                ("lvl.q stops before that byte", memory(0x35, "C000", "a0"), BASE + 0x48, False),
                ("lvr.q reaches it", memory(0x35, "C000", "a0", 0, 1), BASE + 0x48, True)):
            gpr[R["a0"]] = address
            with self.subTest(name):
                try:
                    track.access(BASE, word, gpr)
                    self.assertFalse(refused)
                except I.Refused as e:
                    self.assertEqual((refused, e.kind), (True, "undecided"))


def adds_quads(a: str, b: str, out: str, extra: tuple[int, ...] = (), at: str = "a2") -> bytes:
    """*a2 = *a0 + *a1 for vectors of four, in the given vector registers."""
    return code(lv_q(a, "a0"), lv_q(b, "a1"), *extra, vadd("q", out, a, b), sv_q(out, at), jr("ra"),
                addiu("v0", "zero", 0))


def quad_states(n: int = 24) -> list[C.StartState]:
    return [C.random_state(i, 1, quads=True) for i in range(n)]


class CheckTest(unittest.TestCase):
    """The vector unit in tools/lbpcheck.py."""

    def check(self, original: bytes, candidate: bytes, **kw) -> C.Report:
        return T.check(original, candidate, states=kw.pop("states", None) or quad_states(), **kw)

    def test_vector_register_allocation_only_gives_same_results(self):
        rep = self.check(adds_quads("C000", "C010", "C020"), adds_quads("C500", "R600", "C510"))
        self.assertEqual(rep.verdict, "SAME_RESULTS", rep.line())
        self.assertGreater(rep.same, 4)

    def test_vector_registers_that_differ_are_never_passed_over_in_silence(self):
        a, b = adds_quads("C000", "C010", "C020"), adds_quads("C000", "C010", "C030")
        rep = self.check(a, b)
        self.assertEqual((rep.verdict, rep.vectors_differ), ("SAME_RESULTS", rep.same), rep.line())
        self.assertRegex(rep.text, rf"VFPU registers differ on {rep.same} of the same states "
                                   r"\(first S02\d: original 0x[0-9a-f]{8}, candidate 0x[0-9a-f]{8}\) "
                                   r"and were NOT compared: .* --vfpu")
        self.assertEqual(rep.as_json()["vfpu_registers_differ"], rep.same)
        self.assertNotIn("VFPU", self.check(a, a).text)
        for mode in ({"vectors": True}, {"strict": True}):
            rep = self.check(a, b, **mode)
            self.assertEqual(rep.verdict, "DIFFERENT", rep.line())
            self.assertRegex(rep.first_difference["difference"],
                             r"^S02\d: original 0x[0-9a-f]{8}, candidate 0x[0-9a-f]{8}$")

    def test_a_wrong_element_or_prefix_is_a_difference(self):
        f = adds_quads("C000", "C010", "C020")
        for name, g in (("another element",
                         f.replace(code(vadd("q", "C020", "C000", "C010")), code(vadd("q", "C020", "C000", "R010")))),
                        ("another operation",
                         f.replace(code(vadd("q", "C020", "C000", "C010")), code(vsub("q", "C020", "C000", "C010"))))):
            with self.subTest(name):
                self.assertRegex(self.check(f, g).first_difference["difference"], "^memory 0x0a00")
        plain, negated = (adds_quads("C000", "C010", "C020", (vpfxt(p),)) for p in (0xE4, 0x200E4))
        self.assertRegex(self.check(plain, negated).first_difference["difference"], "^memory 0x0a00")
        rep = self.check(plain, negated, vectors=True)
        self.assertRegex(rep.first_difference["difference"], r"^S021: original 0x[0-9a-f]{8}, candidate 0x[0-9a-f]{8}$")
        returns = [code(vadd("s", "S100", "S000", s), VNOP, jr("ra"), mfv("v0", "S100")) for s in ("S001", "S010")]
        self.assertRegex(self.check(*returns).first_difference["difference"], "^v0: original")

    def test_a_pending_prefix_at_the_exit_is_compared(self):
        f = code(NOP, jr("ra"), addiu("v0", "zero", 0))
        rep = self.check(f, code(vpfxd(0x100), jr("ra"), addiu("v0", "zero", 0)))
        self.assertEqual(rep.first_difference["difference"], "VFPU pfxd: original 0x00000000, candidate 0x00000100")
        rep = self.check(f, code(mtvc("a0", 8), jr("ra"), addiu("v0", "zero", 0)))
        self.assertTrue(rep.first_difference["difference"].startswith("VFPU rcx0: original 0x3f800001, "), rep.line())

    def test_an_unmodelled_instruction_is_named(self):
        f = code(VEXP2, jr("ra"), NOP)
        rep = self.check(f, f)
        self.assertEqual((rep.verdict, rep.same), ("NOT_CHECKED", 0))
        self.assertIn("original unsupported: vexp2.s: VFPU instruction not modelled", rep.text)

    def test_an_unknown_rounding_never_counts_as_the_same(self):
        f = code(vdiv("s", "S100", "S000", "S010"), sv_s("S100", "a2"), jr("ra"), addiu("v0", "zero", 0))
        def state(a: float, b: float) -> C.StartState:
            st = C.random_state(0, 1)
            st.cpu.vpr[0], st.cpu.vpr[4] = bits(a, b)
            return st
        rep = self.check(f, f, states=[state(1, 3)])
        self.assertEqual((rep.verdict, rep.same), ("NOT_CHECKED", 0), rep.line())
        self.assertIn("vdiv.s: how the hardware rounds this result is not known", rep.text)
        rep = self.check(f, f, states=[state(1, 3), state(6, 3)])
        self.assertEqual((rep.verdict, rep.same, sum(rep.not_checked.values())), ("SAME_RESULTS", 1, 1))
        self.assertIn("1 not checked: 1 original unsupported: vdiv.s: how the hardware rounds", rep.text)

    def test_a_quad_through_a_misaligned_pointer_faults(self):
        f = adds_quads("C000", "C010", "C020")
        st = C.random_state(0, 1)
        for name, word in (("a0", 0x0A000100), ("a1", 0x0A000204), ("a2", 0x0A000300)):
            st.cpu.gpr[R[name]] = word
        rep = self.check(f, f, states=[st])
        self.assertEqual(rep.verdict, "NOT_CHECKED")
        self.assertIn("unaligned 16-byte read at 0x0a000204", rep.text)

    def test_calls_compare_the_prefixes_too(self):
        call = [T.addiu("sp", "sp", -16), sw("ra", "sp", 0), T.jal(0x08A00000)]
        rep = self.check(code(*call, NOP), code(*call, vpfxs(0x100E4)))
        self.assertTrue(rep.first_difference["difference"].startswith("VFPU pfxs: "), rep.line())


class StateTest(unittest.TestCase):
    def test_the_other_registers_and_the_memory_are_still_drawn_as_before(self):
        # computed with the tool as it was before the vector registers: hst-decomp's check draws the same states
        for seed, expected in ((1, "7724baccb3825a524e6f5e009febf598ac0ed4de2f5c6e7fd83f97bf46254918"),
                               (7, "c850f720622d89efa61c92a8b0e730860462928efea0215a2e823ef26b0abfdc")):
            h = hashlib.sha256()
            for st in states(8, seed):
                h.update(struct.pack("<67I", *st.cpu.gpr, st.cpu.hi, st.cpu.lo, *st.cpu.fpr, st.cpu.fcr31))
                for address, data in st.blocks:
                    h.update(struct.pack("<2I", address, len(data)) + data)
            self.assertEqual(h.hexdigest(), expected)

    def test_vector_registers_are_drawn_and_no_prefix_is_pending(self):
        a, b = C.random_state(5, 3), C.random_state(5, 3)
        self.assertEqual((a.cpu.vpr, a.cpu.vcr), (b.cpu.vpr, b.cpu.vcr))
        self.assertNotEqual(a.cpu.vpr, C.random_state(6, 3).cpu.vpr)
        drawn = [C.random_vectors(i, 1) for i in range(40)]
        self.assertTrue(all(c[:3] == [0xE4, 0xE4, 0] for _, c in drawn))
        self.assertGreater(len({c[V.CC] for _, c in drawn}), 10)
        seen = {w for v, _ in drawn for w in v}
        for w in (0, MZERO, ONE, INF, NINF, 0x7FC00000, 0x7F7FFFFF):
            self.assertIn(w, seen)

    def test_quad_states_only_round_the_pointers_down(self):
        plain, quads = C.random_state(4, 1), C.random_state(4, 1, quads=True)
        def words(st: C.StartState) -> list[int]:
            return [*st.cpu.gpr, *(w for _, data in st.blocks for w, in struct.iter_unpack("<I", data))]
        moved = 0
        for a, b in zip(words(plain), words(quads)):
            pointer = C.SCRATCH_BASE <= a < C.SCRATCH_BASE + C.SCRATCH_SIZE
            if a != b:
                self.assertTrue(pointer and b == a & ~15, (hex(a), hex(b)))
                moved += 1
        self.assertGreater(moved, 1000)
        self.assertEqual((plain.cpu.fpr, plain.cpu.vpr), (quads.cpu.fpr, quads.cpu.vpr))

    def test_the_command_line_uses_quad_states_for_vector_loads_only(self):
        f = adds_quads("C000", "C010", "C020")
        for name, original, candidate in (("quads", f,
                                           f.replace(code(addiu("v0", "zero", 0)), code(addiu("v0", "zero", 1)))),
                                          ("no quads", code(jr("ra"), addiu("v0", "zero", 0)),
                                           code(jr("ra"), addiu("v0", "zero", 1)))):
            with self.subTest(name), tempfile.TemporaryDirectory() as tmp:
                a, b, out = (Path(tmp) / x for x in ("a", "b", "out"))
                a.write_bytes(original)
                b.write_bytes(candidate)
                self.assertEqual(C.main(["--raw", str(a), str(b), "--address", hex(BASE), "--states", "8", "--vfpu",
                                         "--json", str(out)]), 1)
                rep, = json.loads(out.read_text())
                self.assertEqual("16-byte boundaries" in rep["first_difference"]["state"], name == "quads")

    def test_captured_vector_registers(self):
        with tempfile.TemporaryDirectory() as tmp:
            p = Path(tmp) / "x.json"
            state = {"format": C.STATE_FORMAT, "vfpr": {"S000": "0x3f800000", "S733": "7f800033"},
                     "vfpu": {"cc": "0xff", "pfxs": "0x100e4"}}
            p.write_text(json.dumps(state))
            st, = C.captured_states(p)
            self.assertEqual((st.cpu.vpr[0], st.cpu.vpr[1], st.cpu.vpr[127]), (ONE, 0, 0x7F800033))
            self.assertEqual(st.cpu.vcr[:4], [0x100E4, 0xE4, 0, 0x3F])               # absent: no prefix pending
            for wrong in ({"vfpr": {"S044": "0"}}, {"vfpr": {"C000": "0"}}, {"vfpu": {"pfx": "0"}}):
                p.write_text(json.dumps(state | wrong))
                with self.assertRaisesRegex(C.NotChecked, "unknown VFPU"):
                    C.captured_states(p)

    def test_a_snapshot_holds_the_vector_registers(self):
        data = bytearray(T.CapturedStateTest.snapshot(gpr={"sp": 0x09000000}))
        struct.pack_into("<128I", data, 16 + 276, *range(128))
        struct.pack_into("<16I", data, 16 + 788, 0xE4, 0xE4, 0, 0x15, 0, 0, 0, 0, *V.RESET_CONTROLS[8:])
        with tempfile.TemporaryDirectory() as tmp:
            (Path(tmp) / "call.nksnap").write_bytes(data)
            st, = C.captured_states(Path(tmp))
        self.assertEqual((st.cpu.vpr, st.cpu.vcr[:4]), (list(range(128)), [0xE4, 0xE4, 0, 0x15]))


class NakagawaTest(unittest.TestCase):
    def test_a_vector_register_in_a_trace_is_refused(self):
        mem, st = I.Memory(), I.CpuState()
        w = mtv("a0", "S000")
        with self.assertRaisesRegex(C.NotChecked, "run_elf traced v0"):
            C.Nakagawa.outcome(BASE, BASE + 12, st, mem, [f"0 pc=0x{BASE:08x} op=0x{w:08x} v0=0x00000001"],
                               "returned", 0, 0)

    @unittest.skipUnless(T.RUN_ELF,
                         "Nakagawa's run_elf is not available (set LBPCHECK_RUN_ELF or LBPCHECK_NAKAGAWA_SRC)")
    def test_its_interpreter_has_no_vector_unit(self):
        f = code(lui("t0", 1), vadd("q", "C000", "C010", "C020"), jr("ra"), NOP)
        rep = T.check(f, f, states=states(2), runner=C.Nakagawa(T.RUN_ELF).run)
        self.assertEqual(rep.verdict, "NOT_CHECKED", rep.line())
        self.assertIn("(vadd.q)", rep.text)


if __name__ == "__main__":
    unittest.main()
