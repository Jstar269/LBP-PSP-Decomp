#!/usr/bin/env python3
"""The PSP's vector unit (VFPU) for the behavioural check: tools/lbpinterp.py runs these instructions through it.

    python tools/lbpvfpu.py 0x65018088 [more words]     # names VFPU instruction words

Every VFPU instruction has a name here (mnemonic()); execute() runs those whose result is known and raises Unknown,
with the mnemonic and the reason, for everything else. It never guesses: an instruction that is not modelled, a
prefix no source describes for that instruction, a register overlap the unit does not allow, or operands whose
rounded result nobody published all end the run.

Project-authored. The facts come from two public sources, in our own words and code:
  * [docs] the instruction descriptions of https://github.com/pspdev/vfpu-docs (inst-vfpu-desc.yaml, dedicated to the
    public domain by its author, and docs/introduction.md): names, encodings, which prefixes an instruction takes,
    overlaps, the hazard after vcmp;
  * [psp] results measured on a PSP-3000 and published by Nakagawa Recomp in its docs/HARDWARE_ORACLE.md, cited
    below by evidence id (PSP-VFPU-...), with the words that its tests/native/vfpu_interp_selftest.c quotes, some
    of them recorded on a PSP by the pspautotests project.

What they settle:
  * registers: 128 words, S<matrix><column><row>, kept at index matrix * 16 + column * 4 + row. A register field names
    a column or, with bit 5, a row (VFPU-ADDR-001);
  * a prefix works on the raw words before (vpfxs, vpfxt) or after (vpfxd) the next vector operation, which uses it up;
    loads, moves and the sync instructions leave it pending (PSP-VFPU-PREFIX-001);
  * vadd, vsub and vmul round to nearest even, count a denormal operand as a zero of its sign and turn a result
    below the smallest normal into a zero of its sign. A NaN result is 0x7f800001; from a product or quotient it has
    the sign the product has (PSP-VFPU-BASICARITH-001, -ROUNDSEP-001; fcr31.expected for the flush before rounding);
  * the sums of products (vdot, vhdp, vfad, vavg, vdet, vcrsp, vqmul, vmmul, vtfm, vhtfm) share one adder, which is not
    a chain of rounded operations: dot() below (PSP-VFPU-WIDEDOT-001, -FUNNEL-001, -ROUNDSEP-001);
  * vrcp, vrsq, vsqrt, vsin, vcos and vrot come from tables inside the unit: only the operands in PUBLISHED have a
    result here. The rounding of an inexact vdiv, of an inexact lane of vcrs and of 1 - x is not published either.

Not modelled at all, by name: vrnds/vrndi/vrndf1/vrndf2, vsrt1-4, vbfy1/2, vsbn, vsbz, vlgb, vwbn, vexp2, vlog2,
vasin, vnrcp, vnsin, vrexp2, vf2h, vh2f, vt4444/5551/5650. On a PSP-1000 lvl.q and lvr.q also overwrite an FPU register
([docs], errata); that fault is not modelled.
"""
from __future__ import annotations

import sys
from collections.abc import Callable
from dataclasses import dataclass
from math import gcd
from typing import Protocol

MASK = 0xFFFFFFFF
ONE, MINUS_ONE = 0x3F800000, 0xBF800000
INF, NEG_INF = 0x7F800000, 0xFF800000
NAN = 0x7F800001                       # every NaN the unit makes; from a product, with the product's sign
SIGN = 0x80000000

# The control registers by number (mfvc $128 + n) and their values when nothing is pending. RCX0-7 are the words a new
# thread starts with ([psp], "VFPU9 forms and RCX at thread entry").
CONTROLS = ("pfxs", "pfxt", "pfxd", "cc", "inf4", "rsv5", "rsv6", "rev", *(f"rcx{i}" for i in range(8)))
PFXS, PFXT, PFXD, CC, RCX0 = 0, 1, 2, 3, 8
IDENTITY = 0xE4                        # [x,y,z,w]
NO_PREFIX = (IDENTITY, IDENTITY, 0)
RESET_CONTROLS = (*NO_PREFIX, 0, 0, 0, 0, 0, ONE | 1, ONE | 2, ONE | 4, ONE | 8, ONE, ONE, ONE, ONE)
# the constants a prefix can name: 0, 1, 2, 1/2, 3, 1/3, 1/4, 1/6
CONSTANTS = (0, ONE, 0x40000000, 0x3F000000, 0x40400000, 0x3EAAAAAB, 0x3E800000, 0x3E2AAAAB)


class Unknown(Exception):
    """The result of this instruction is not known here; the text starts with its mnemonic."""


class StateLike(Protocol):              # what execute() needs of tools/lbpinterp.py CpuState
    gpr: list[int]
    vpr: list[int]                     # the 128 vector registers; replaced, never changed in place
    vcr: list[int]                     # the 16 control registers; likewise


def control_word(number: int, value: int) -> int:
    """What control register `number` keeps of a written word: prefixes 20, 20 and 12 bits, VFPU_CC 6 bits, RCX 20 bits
    under 0x3f8 ([psp], PSP-VFPU-CCCMOV-001; prefix_ctrl.expected and vrnd.expected)."""
    if number < 4:
        return value & (0xFFFFF, 0xFFFFF, 0xFFF, 0x3F)[number]
    return (value & 0xFFFFF) | ONE if number >= RCX0 else value & MASK


# ------------------------------------------------------------------------------------------------------------------
# registers

def register_name(index: int) -> str:
    return f"S{index >> 4}{index >> 2 & 3}{index & 3}"


REGISTERS = {register_name(i): i for i in range(128)}


def vector(field: int, n: int) -> tuple[int, ...]:
    """The registers of an n-lane operand: the measured rule of VFPU-ADDR-001. Bits 2-4 are the matrix and bits 0-1 the
    column, or with bit 5 the row; bit 6 starts the vector further on. A single has its row in bits 5-6."""
    matrix, line = (field >> 2 & 7) << 4, field & 3
    if n == 1:
        return (matrix + 4 * line + (field >> 5),)
    first = field >> 6 if n == 3 else field >> 5 & 2
    lanes = [first + i & 3 for i in range(n)]
    return tuple(matrix + (4 * lane + line if field & 0x20 else 4 * line + lane) for lane in lanes)


def matrix(field: int, n: int) -> list[tuple[int, ...]] | None:
    """The n vectors of an n x n matrix operand, or None for a field that names no such matrix ([docs])."""
    line = field & 3
    if line not in {2: (0, 2), 3: (0, 1), 4: (0,)}.get(n, ()) or (n == 4 and field & 0x40):
        return None
    return [vector(field + i, n) for i in range(n)]


# ------------------------------------------------------------------------------------------------------------------
# single precision, on words

def is_nan(w: int) -> bool:
    return w & 0x7FFFFFFF > INF


def is_inf(w: int) -> bool:
    return w & 0x7FFFFFFF == INF


def is_zero(w: int) -> bool:
    """Zero or a denormal, which counts as a zero of its sign."""
    return not w & INF


def order(w: int) -> int:
    """The key vmin, vmax and vscmp compare by: sign and magnitude, NaNs beyond the infinities, denormals zero."""
    return 0 if is_zero(w) else -(w & 0x7FFFFFFF) if w & SIGN else w


def split(w: int) -> tuple[int, int]:
    """(24-bit significand, exponent of its lowest bit) of a normal number."""
    return w & 0x7FFFFF | 0x800000, (w >> 23 & 0xFF) - 150


def rounded(sign: int, m: int, e: int) -> tuple[int, bool]:
    """The word for m * 2**e to nearest even, and whether it is exact. Below the smallest normal it is a zero."""
    size = m.bit_length()
    if m == 0 or size + e <= -126:
        return sign, m == 0
    exact = True
    if size > 24:
        cut = size - 24
        low, half = m & (1 << cut) - 1, 1 << cut - 1
        exact = low == 0
        m = (m >> cut) + (low > half or (low == half and m >> cut & 1 == 1))
        e += cut
        if m >> 24:
            m, e = m >> 1, e + 1
    else:
        m, e = m << 24 - size, e - (24 - size)
    return (sign | INF, False) if e > 104 else (sign | e + 150 << 23 | m & 0x7FFFFF, exact)


def add(a: int, b: int) -> tuple[int, bool]:
    """vadd: the word and whether it is the exact sum."""
    if is_nan(a) or is_nan(b) or (is_inf(a) and is_inf(b) and a != b):
        return NAN, True
    if is_inf(a) or is_inf(b):
        return (a if is_inf(a) else b), True
    if is_zero(a) or is_zero(b):
        return (a & b & SIGN if is_zero(a) and is_zero(b) else b if is_zero(a) else a), True
    (ma, ea), (mb, eb) = split(a), split(b)
    low = min(ea, eb)
    total = (-1 if a & SIGN else 1) * (ma << ea - low) + (-1 if b & SIGN else 1) * (mb << eb - low)
    return rounded(SIGN if total < 0 else 0, abs(total), low)


def multiply(a: int, b: int) -> tuple[int, bool]:
    sign = (a ^ b) & SIGN
    if is_nan(a) or is_nan(b) or (is_inf(a) and is_zero(b)) or (is_zero(a) and is_inf(b)):
        return NAN | sign, True
    if is_inf(a) or is_inf(b):
        return INF | sign, True
    if is_zero(a) or is_zero(b):
        return sign, True
    (ma, ea), (mb, eb) = split(a), split(b)
    return rounded(sign, ma * mb, ea + eb)


def divide(a: int, b: int) -> int | None:
    """The quotient, or None when it is not exact: how the unit rounds those is not published as a rule."""
    sign = (a ^ b) & SIGN
    if is_nan(a) or is_nan(b) or (is_inf(a) and is_inf(b)) or (is_zero(a) and is_zero(b)):
        return NAN | sign
    if is_inf(a) or is_zero(b):
        return INF | sign
    if is_zero(a) or is_inf(b):
        return sign
    (ma, ea), (mb, eb) = split(a), split(b)
    common = gcd(ma, mb)
    if mb // common & mb // common - 1:
        return None
    return rounded(sign, ma // common, ea - eb - (mb // common).bit_length() + 1)[0]


def dot(pairs: list[tuple[int, int]]) -> int | None:
    """The sum of products, by the rule measured on a PSP: every product is exact, lined up with the largest one by its
    exponent (the sum of the operands' exponents) and cut two bits below that one's 24; the terms are added exactly;
    the two bits are dropped; a sum wider than 24 bits is then rounded to nearest even. None where the rule does not
    say whether a product outside the range of a single is kept as it is."""
    infinities, terms = set(), []
    for a, b in pairs:
        if is_nan(a) or is_nan(b) or (is_inf(a) and is_zero(b)) or (is_zero(a) and is_inf(b)):
            return NAN
        if is_inf(a) or is_inf(b):
            infinities.add((a ^ b) & SIGN)
        elif not (is_zero(a) or is_zero(b)):
            (ma, ea), (mb, eb) = split(a), split(b)
            terms.append((-ma * mb if (a ^ b) & SIGN else ma * mb, ea + eb))
    if infinities:
        return NAN if len(infinities) == 2 else INF | infinities.pop()
    result = _summed(terms)
    tops = [abs(m).bit_length() + e for m, e in terms]  # a product is in [2**(top-1), 2**top)
    if any(top > 128 and result != (NEG_INF if m < 0 else INF) for (m, _), top in zip(terms, tops)):
        return None
    if any(top <= -126 for top in tops) and _summed([t for t, top in zip(terms, tops) if top > -126]) != result:
        return None
    return result


def _summed(terms: list[tuple[int, int]]) -> int:
    if not terms:
        return 0
    unit = max(e for _, e in terms) + 21                # two bits below the 24 of the largest: 46 - 23 - 2
    total = sum((-1 if m < 0 else 1) * (abs(m) << e - unit if e >= unit else abs(m) >> unit - e) for m, e in terms)
    word = rounded(SIGN if total < 0 else 0, abs(total) >> 2, unit + 2)[0]
    return word if word & INF else 0                    # a sum that is zero or underflows is +0


# The table operations at the operands whose results are published ([psp], PSP-VFPU-WIDEROPS-001 "Unary widths" and
# PSP-VFPU-TRANSCENDENTAL-001): {operand: word}. Zeros stand for the denormals of their sign too.
_HALF, _TWO, _TINY, _HUGE = 0x3F000000, 0x40000000, 0x00800000, 0x7F000000
_ROOT_HALF, _ROOT_TWO = 0x3F3504F0, 0x3FB504F0
# vsin and vrcp are odd functions and vcos an even one, so only operands without a sign are listed.
PUBLISHED = {
    "vsin": {0: 0, ONE: ONE, _HALF: _ROOT_HALF, _TWO: SIGN, _TINY: 0, _HUGE: 0, INF: NAN},
    "vcos": {0: ONE, ONE: SIGN, _HALF: _ROOT_HALF, _TWO: MINUS_ONE, _TINY: ONE, _HUGE: ONE, INF: NAN},
    "vrcp": {0: INF, ONE: ONE, _HALF: _TWO, _TWO: _HALF, _TINY: 0x7E800000, _HUGE: 0, INF: 0},
    "vrsq": {0: INF, ONE: ONE, _HALF: _ROOT_TWO, _TWO: _ROOT_HALF, _TINY: 0x5F000000, _HUGE: 0x1FB504F0, INF: 0},
    "vsqrt": {0: 0, ONE: ONE, _HALF: _ROOT_HALF, _TWO: _ROOT_TWO, _TINY: 0x20000000, _HUGE: 0x5F3504F0, INF: INF},
}


def table_result(name: str, w: int) -> int | None:
    """vsin, vcos, vrcp, vrsq or vsqrt of a word where it is published. Angles are in quarter turns."""
    sign, size = w & SIGN, 0 if is_zero(w) else w & 0x7FFFFFFF
    if is_nan(w):
        return NAN if name in ("vcos", "vsqrt") else NAN | sign
    if sign and size and name in ("vrsq", "vsqrt"):     # the root of a negative number
        return NAN | sign if name == "vrsq" else NAN
    result = PUBLISHED[name].get(size)
    return result if result is None or name in ("vcos", "vsqrt") else result ^ sign


def clamp(w: int, low_is_zero: bool) -> int:
    """[0:1] or [-1:1]: a NaN and a denormal in range pass unchanged; [0:1] turns -0 into +0 (PSP-VFPU-PREFIX-001)."""
    if is_nan(w):
        return w
    if w & SIGN:
        return 0 if low_is_zero else min(w, MINUS_ONE)
    return min(w, ONE)


def to_integer(w: int, scale: int, how: str) -> int:
    """vf2i*: w * 2**scale rounded and saturated, a denormal as zero, a NaN 0x7fffffff (PSP-VFPU-CONVERT-001)."""
    if is_nan(w) or w == INF:
        return 0x7FFFFFFF
    if w == NEG_INF:
        return SIGN
    if is_zero(w):
        return 0
    m, e = split(w)
    m, e = -m if w & SIGN else m, e + scale
    if e >= 0:
        n = m << min(e, 32)
    else:
        n = m >> -e                                     # down
        rest, one = m - (n << -e), 1 << -e
        n += {"d": False, "u": rest > 0, "z": rest > 0 > m, "n": 2 * rest > one or (2 * rest == one and n & 1)}[how]
    return max(-(1 << 31), min((1 << 31) - 1, n)) & MASK


def from_integer(w: int, scale: int) -> int | None:
    """vi2f: rounded to nearest (PSP-VFPU-CONVERT-001). None for a tie, which that text does not settle."""
    m = MASK + 1 - w if w & SIGN else w
    cut = m.bit_length() - 24
    if cut > 0 and m & (1 << cut) - 1 == 1 << cut - 1:
        return None
    return rounded(w & SIGN, m, -scale)[0]


def condition(number: int, a: int, b: int) -> bool:
    """vcmp's conditions (PSP-VFPU-CCCMOV-001; specials.expected for NaN and infinity): FL EQ LT LE TR NE GE GT compare
    the operands, and with a NaN only TR and NE hold; EZ EN EI ES test the first one, NZ NN NI NS the opposite."""
    if number >= 8:
        return (is_zero(a), is_nan(a), is_inf(a), is_nan(a) or is_inf(a))[number & 3] != bool(number & 4)
    x, y = order(a), order(b)
    if number in (0, 4) or is_nan(a) or is_nan(b):
        return number in (4, 5)
    return (x == y, x < y, x <= y, True, x != y, x >= y, x > y)[number - 1]


# ------------------------------------------------------------------------------------------------------------------
# decoding

WIDTHS = {"s": 1, "p": 2, "t": 3, "q": 4}
BINARY = {(0x18, 0): "vadd", (0x18, 1): "vsub", (0x18, 2): "vsbn", (0x18, 7): "vdiv", (0x19, 0): "vmul",
          (0x19, 1): "vdot", (0x19, 2): "vscl", (0x19, 4): "vhdp", (0x19, 5): "vcrs", (0x19, 6): "vdet",
          (0x1B, 0): "vcmp", (0x1B, 2): "vmin", (0x1B, 3): "vmax", (0x1B, 5): "vscmp", (0x1B, 6): "vsge",
          (0x1B, 7): "vslt"}
UNARY = {0x00: "vmov", 0x01: "vabs", 0x02: "vneg", 0x03: "vidt", 0x04: "vsat0", 0x05: "vsat1", 0x06: "vzero",
         0x07: "vone", 0x10: "vrcp", 0x11: "vrsq", 0x12: "vsin", 0x13: "vcos", 0x14: "vexp2", 0x15: "vlog2",
         0x16: "vsqrt", 0x17: "vasin", 0x18: "vnrcp", 0x1A: "vnsin", 0x1C: "vrexp2", 0x20: "vrnds", 0x21: "vrndi",
         0x22: "vrndf1", 0x23: "vrndf2", 0x32: "vf2h", 0x33: "vh2f", 0x36: "vsbz", 0x37: "vlgb", 0x38: "vuc2ifs",
         0x39: "vc2i", 0x3A: "vus2i", 0x3B: "vs2i", 0x3C: "vi2uc", 0x3D: "vi2c", 0x3E: "vi2us", 0x3F: "vi2s",
         0x40: "vsrt1", 0x41: "vsrt2", 0x42: "vbfy1", 0x43: "vbfy2", 0x44: "vocp", 0x45: "vsocp", 0x46: "vfad",
         0x47: "vavg", 0x48: "vsrt3", 0x49: "vsrt4", 0x4A: "vsgn", 0x50: "vmfvc", 0x51: "vmtvc", 0x59: "vt4444",
         0x5A: "vt5551", 0x5B: "vt5650"}
SCALED = {0x10: "vf2in", 0x11: "vf2iz", 0x12: "vf2iu", 0x13: "vf2id", 0x14: "vi2f"}
MATRIX = {0: "vmmul", 4: "vmscl"}
WHOLE_MATRIX = {0: "vmmov", 3: "vmidt", 6: "vmzero", 7: "vmone"}
MEMORY = {0x32: "lv.s", 0x35: "lvl.q", 0x36: "lv.q", 0x3A: "sv.s", 0x3D: "svl.q", 0x3E: "sv.q"}
WORDS = {0xFFFF0000: "vnop", 0xFFFF0320: "vsync", 0xFFFF040D: "vflush"}
OPCODES = {0x12, 0x18, 0x19, 0x1B, 0x34, 0x37, 0x3C, 0x3F, *MEMORY}
NO_SOURCE = ("vidt", "vzero", "vone", "vcst", "vmidt", "vmzero", "vmone")     # bits 8-14 are zero


def lanes(w: int) -> int:
    return (w >> 7 & 1) + (w >> 14 & 2) + 1


def mnemonic(w: int) -> str:
    """The instruction's name as an assembler writes it ("vadd.q"), or what is known of a word that has none."""
    op, n = w >> 26, lanes(w)
    name, width = None, n
    if op in MEMORY:
        if op in (0x35, 0x3D):
            return MEMORY[op] if not w & 2 else MEMORY[op].replace("l.q", "r.q")
        return MEMORY[op]                               # bit 1 of lv.q and sv.q changes no result (PSP-VFPU-QUADWB-001)
    if op == 0x12:
        rs = w >> 21 & 31
        if rs == 8:
            return ("bvf", "bvt", "bvfl", "bvtl")[w >> 16 & 3]
        if rs in (3, 7) and not w & 0xFF00 and (not w & 0x80 or w & 0xFF < 144):
            return ("mfv" if rs == 3 else "mtv") + ("c" if w & 0x80 else "")
    elif op == 0x37:
        kind = w >> 24 & 3
        if kind < 3:
            return ("vpfxs", "vpfxt", "vpfxd")[kind]
        return "vfim.s" if w >> 23 & 1 else "viim.s"
    elif op == 0x3F:
        name, width = WORDS.get(w), 0
    elif op in (0x18, 0x19, 0x1B):
        name = BINARY.get((op, w >> 23 & 7))
    elif op == 0x34:
        group = w >> 21 & 31
        if group >= 24:
            name = "vwbn"
        elif group == 0x15 and not w >> 20 & 1:
            name = "vcmovf" if w >> 19 & 1 else "vcmovt"
        else:
            name = "vcst" if group == 3 else SCALED.get(group) if group > 3 else UNARY.get(w >> 16 & 0x7F)
        if name in ("vmfvc", "vmtvc"):
            width = 0
    elif op == 0x3C:
        kind = w >> 23 & 7
        if kind in (1, 2, 3) and n in (kind, kind + 1):
            name, width = f"{'vtfm' if n > kind else 'vhtfm'}{kind + 1}", kind + 1
        elif kind == 5 and n > 2:
            name = "vqmul" if n == 4 else "vcrsp"
        elif kind == 7:
            sub = w >> 21 & 3
            name = "vrot" if sub == 1 else WHOLE_MATRIX.get(w >> 16 & 31) if sub == 0 else None
        else:
            name = MATRIX.get(kind)
    if name is None:
        return f"reserved VFPU encoding (opcode 0x{op:02x})"
    return f"{name}.{'sptq'[width - 1]}" if width else name


# ------------------------------------------------------------------------------------------------------------------
# execution

@dataclass(frozen=True)
class Form:
    """How an instruction is run. `source` and `target` are the prefixes it takes on rs and rt: "all", "swizzle" (no
    abs, negate or constant) or "none"; `result` those on rd: "all", "mask" or "none" ([docs])."""
    run: Callable[["Vector"], None]
    widths: str
    source: str = "none"
    target: str = "none"
    result: str = "all"


class Vector:
    """One vector instruction on one state: reads its operands through the prefixes and writes its results."""

    def __init__(self, w: int, s: StateLike):
        self.w, self.s, self.name = w, s, mnemonic(w)
        self.stem = self.name.partition(".")[0]
        self.n = WIDTHS[self.name[-1]]
        self.vs, self.vt, self.vd = w >> 8 & 0x7F, w >> 16 & 0x7F, w & 0x7F
        self.new = list(s.vpr)

    def refuse(self, why: str) -> Unknown:
        return Unknown(f"{self.name}: {why}")

    def rounding(self) -> Unknown:
        return self.refuse("how the hardware rounds this result is not known")

    def read(self, field: int, n: int) -> list[int]:
        return [self.s.vpr[i] for i in vector(field, n)]

    def operand(self, field: int, which: int = PFXS, sums: bool = False) -> list[int]:
        """The lanes of rs or rt through its prefix. An instruction that adds up its lanes (`sums`) also looks at
        those past its width: a constant there in both operands joins the sum, and what else can is not published."""
        n = self.n
        raw, prefix = self.read(field, n), self.s.vcr[which]
        out = []
        for i in range(n):
            pick = prefix >> 2 * i & 3
            absolute, constant, negative = (prefix >> i + at & 1 for at in (8, 12, 16))
            if constant:
                word = CONSTANTS[pick + 4 * absolute]
            elif pick < n:
                word = raw[pick] & 0x7FFFFFFF if absolute else raw[pick]
            else:
                raise self.refuse("a swizzle past the operand's width is not modelled")
            out.append(word ^ SIGN if negative else word)
        if sums and any(prefix >> 2 * i & 3 != i or prefix >> i & 0x11100 for i in range(n, 4)):
            raise self.refuse("a prefix on a lane past the operand's width is not modelled")
        return out

    def pairs(self) -> list[tuple[int, int]]:
        return list(zip(self.operand(self.vs), self.operand(self.vt, PFXT)))

    def write(self, words: list[int], field: int | None = None) -> None:
        """The result lanes through vpfxd."""
        prefix = self.s.vcr[PFXD]
        for i, (at, word) in enumerate(zip(vector(self.vd if field is None else field, len(words)), words)):
            clamping = prefix >> 2 * i & 3
            if clamping == 2:
                raise self.refuse("the reserved saturation 2 in vpfxd")
            if not prefix >> 8 + i & 1:
                self.new[at] = clamp(word, clamping == 1) if clamping else word

    def separate(self, *fields: tuple[int, ...], same: bool = False) -> None:
        """Refuses a result that overlaps an operand; with `same` the very same registers are allowed ([docs])."""
        out = fields[0]
        for field in fields[1:]:
            if set(field) & set(out) and not (same and field == out):
                raise self.refuse("the result overlaps an operand (the hardware's result is not modelled)")

    def square(self, field: int) -> list[tuple[int, ...]]:
        vectors = matrix(field, self.n)
        if vectors is None:
            raise self.refuse("a register field that names no matrix")
        return vectors

    def sum_of(self, *products: tuple[int, int]) -> int:
        word = dot(list(products))
        if word is None:
            raise self.rounding()
        return word

    # one method per kind of instruction ----------------------------------------------------------------------------
    def arithmetic(self) -> None:
        minus = SIGN if self.stem == "vsub" else 0
        run = multiply if self.stem == "vmul" else add
        self.write([run(a, b ^ minus)[0] for a, b in self.pairs()])

    def scale(self) -> None:
        by, = self.read(self.vt, 1)
        self.write([multiply(a, by)[0] for a in self.operand(self.vs)])

    def division(self) -> None:
        out = vector(self.vd, self.n)
        self.separate(out, vector(self.vs, self.n), vector(self.vt, self.n), same=True)
        words = [divide(a, b) for a, b in self.pairs()]
        if None in words:
            raise self.rounding()
        self.write(words)

    def choose(self) -> None:                           # a tie gives the second operand
        smaller = self.stem == "vmin"
        self.write([a if (order(a) < order(b) if smaller else order(a) > order(b)) else b for a, b in self.pairs()])

    def compare(self) -> None:
        def one(a: int, b: int) -> int:
            x, y = order(a), order(b)
            if self.stem == "vscmp":
                return MINUS_ONE if x < y else ONE if x > y else 0
            return ONE if not (is_nan(a) or is_nan(b)) and (x >= y if self.stem == "vsge" else x < y) else 0
        self.write([one(a, b) for a, b in self.pairs()])

    def set_conditions(self) -> None:                   # lanes past the width keep their bits; 4 is any, 5 all
        if self.w & 0x70:
            raise self.refuse("reserved bits set")
        hits = [condition(self.w & 15, a, b) for a, b in self.pairs()]
        cc = self.s.vcr[CC] & ~(0x30 | (1 << self.n) - 1) | sum(hit << i for i, hit in enumerate(hits))
        self.control(CC, cc | any(hits) << 4 | all(hits) << 5)

    def conditional(self) -> None:                      # selector 6: each lane by its own bit; 7 is never set
        select, on, cc = self.w >> 16 & 7, self.stem == "vcmovt", self.s.vcr[CC] & 0x3F
        words = self.operand(self.vs)
        for i, at in enumerate(vector(self.vd, self.n)):
            if bool(cc >> (i if select == 6 else select) & 1) == on:
                self.new[at] = words[i]

    def product_sum(self) -> None:
        a, b = self.operand(self.vs, sums=True), self.operand(self.vt, PFXT, sums=True)
        if self.stem == "vhdp":
            a[-1] = ONE
        elif self.stem == "vdet":
            b = [b[1], b[0] ^ SIGN]
        self.write([self.sum_of(*zip(a, b))])

    def lane_sum(self) -> None:
        by = ONE if self.stem == "vfad" else (0, 0, _HALF, 0x3EAAAAAB, 0x3E800000)[self.n]
        self.write([self.sum_of(*((a, by) for a in self.operand(self.vs, sums=True)))])

    def crossed(self) -> None:
        """vcrs: three single products. Whether they round like vmul or like the adder is not published."""
        a, b = self.read(self.vs, 3), self.read(self.vt, 3)
        words = []
        for x, y in ((a[1], b[2]), (a[2], b[0]), (a[0], b[1])):
            word, _ = multiply(x, y)
            other = dot([(x, y)])
            if word != other and not is_zero(word):
                raise self.rounding()
            words.append(word)
        self.write(words)

    def crossed_whole(self) -> None:
        a, b, out = self.read(self.vs, 3), self.read(self.vt, 3), vector(self.vd, 3)
        self.separate(out, vector(self.vs, 3), vector(self.vt, 3))
        self.write([self.sum_of((a[i], b[j]), (a[j] ^ SIGN, b[i])) for i, j in ((1, 2), (2, 0), (0, 1))])

    def quaternion(self) -> None:
        a, b, out = self.read(self.vs, 4), self.read(self.vt, 4), vector(self.vd, 4)
        self.separate(out, vector(self.vs, 4), vector(self.vt, 4))
        signs = ((0, 0, 1, 0), (1, 0, 0, 0), (0, 1, 0, 0), (1, 1, 1, 0))       # of the terms a[0] .. a[3]
        partner = ((3, 2, 1, 0), (2, 3, 0, 1), (1, 0, 3, 2), (0, 1, 2, 3))
        self.write([self.sum_of(*((a[k] ^ signs[i][k] << 31, b[partner[i][k]]) for k in range(4))) for i in range(4)])

    def transform(self) -> None:
        """Each result lane is one vector of the matrix times rt; the homogeneous forms add the last word as it is."""
        n, homogeneous = self.n, self.stem.startswith("vh")
        if homogeneous and self.vd & 0x40:
            raise self.refuse("a known fault writes this result to other registers, which is not modelled")
        if homogeneous and self.vt & 0x40:
            raise self.refuse("where rt starts is not known for this register")
        rows, by = self.square(self.vs), vector(self.vt, n)[:n - homogeneous]
        self.separate(vector(self.vd, n), by, *rows)
        words = [self.s.vpr[i] for i in by] + [ONE] * homogeneous
        self.write([self.sum_of(*zip((self.s.vpr[i] for i in row), words)) for row in rows])

    def matrix_product(self) -> None:
        a, b, out = self.square(self.vs), self.square(self.vt), self.square(self.vd)
        for vectors in (a, b):
            self.separate(sum(out, ()), sum(vectors, ()))
        for column, target in zip(b, out):
            for row, at in zip(a, target):
                self.new[at] = self.sum_of(*((self.s.vpr[i], self.s.vpr[j]) for i, j in zip(row, column)))

    def matrix_copy(self) -> None:
        source, out = sum(self.square(self.vs), ()), sum(self.square(self.vd), ())
        self.separate(out, source, same=True)
        by, = self.read(self.vt, 1) if self.stem == "vmscl" else (None,)
        if by is not None:
            self.separate(out, vector(self.vt, 1))
        for at, i in zip(out, source):
            self.new[at] = self.s.vpr[i] if by is None else multiply(self.s.vpr[i], by)[0]

    def matrix_fill(self) -> None:
        for c, column in enumerate(self.square(self.vd)):
            for r, at in enumerate(column):
                self.new[at] = ONE if self.stem == "vmone" or (self.stem == "vmidt" and r == c) else 0

    def fill(self) -> None:
        hot = self.vd & self.n - 1                      # vidt: the lane that is 1 follows from the register's number
        self.write([ONE if self.stem == "vone" or (self.stem == "vidt" and i == hot) else 0 for i in range(self.n)])

    def constant(self) -> None:
        number = self.w >> 16 & 31
        if not 1 <= number < len(CST):
            raise self.refuse("a reserved constant number")
        self.write([CST[number]] * self.n)

    def sign_bits(self) -> None:
        words = self.operand(self.vs)
        self.write([w & 0x7FFFFFFF for w in words] if self.stem == "vabs" else [w ^ SIGN for w in words]
                   if self.stem == "vneg" else words)

    def limit(self) -> None:
        words = self.operand(self.vs)
        if any(is_nan(w) or (is_zero(w) and w & 0x7FFFFFFF) for w in words):
            raise self.refuse("the result for a NaN or a denormal is not known")
        self.write([clamp(w, self.stem == "vsat0") for w in words])

    def signs(self) -> None:
        self.write([0 if is_zero(w) else MINUS_ONE if w & SIGN else ONE for w in self.operand(self.vs)])

    def one_minus(self, w: int) -> int:
        word, exact = add(ONE, w if is_nan(w) else w ^ SIGN)
        if not exact:
            raise self.rounding()
        return word

    def complement(self) -> None:
        self.write([self.one_minus(w) for w in self.read(self.vs, self.n)])

    def complement_pairs(self) -> None:                 # (1 - x, x), each limited to [0:1]
        out = []
        for w in self.read(self.vs, self.n):
            if is_nan(w):
                out += [NAN, NAN]
            elif w & SIGN or is_zero(w):
                out += [ONE, 0]
            else:
                out += [0, ONE] if w >= ONE else [self.one_minus(w), w]
        self.write(out)

    def from_table(self) -> None:
        out = vector(self.vd, self.n)
        self.separate(out, vector(self.vs, self.n), same=True)
        words = [table_result(self.stem, w) for w in self.operand(self.vs)]
        if None in words:
            raise self.refuse("the hardware's result for this operand is not known")
        self.write(words)

    def rotation(self) -> None:
        out, imm = vector(self.vd, self.n), self.w >> 16 & 31
        self.separate(out, vector(self.vs, 1))
        at_cos, at_sin, (angle,) = imm & 3, imm >> 2 & 3, self.read(self.vs, 1)
        if imm & 16 or at_cos == at_sin:
            raise self.refuse("only one plain sine and one cosine lane are modelled")
        sine, cosine = table_result("vsin", angle), table_result("vcos", angle)
        if sine is None:
            raise self.refuse("the hardware's result for this operand is not known")
        self.write([cosine if i == at_cos else sine if i == at_sin else 0 for i in range(self.n)])

    def to_integers(self) -> None:
        self.write([to_integer(w, self.w >> 16 & 31, self.stem[-1]) for w in self.operand(self.vs)])

    def from_integers(self) -> None:
        words = [from_integer(w, self.w >> 16 & 31) for w in self.operand(self.vs)]
        if None in words:
            raise self.rounding()
        self.write(words)

    def pack(self) -> None:
        words, bits = self.operand(self.vs), 8 if self.stem.endswith("c") else 16
        if self.stem.startswith("vi2u"):                # bit 31 is the sign: a negative number becomes 0
            words = [0 if w & SIGN else w << 1 for w in words]
        each = 32 // bits
        self.write([sum((w >> 32 - bits) << bits * i for i, w in enumerate(words[k:k + each]))
                    for k in range(0, self.n, each)])

    def unpack(self) -> None:
        if self.stem in ("vuc2ifs", "vc2i"):
            parts = [self.read(self.vs, 1)[0] >> 8 * i & 0xFF for i in range(4)]
            self.write([p << 24 if self.stem == "vc2i" else p * 0x01010101 >> 1 for p in parts])
        else:
            parts = [w >> 16 * i & 0xFFFF for w in self.read(self.vs, self.n) for i in range(2)]
            self.write([p << (16 if self.stem == "vs2i" else 15) for p in parts])

    def immediate(self) -> None:
        half = self.w & 0xFFFF
        if self.stem == "viim":
            word = rounded(half << 16 & SIGN, 0x10000 - half if half & 0x8000 else half, 0)[0] if half else 0
        else:                                           # a denormal half is a zero, exponent 31 keeps its payload
            exponent, m, sign = half >> 10 & 31, half & 0x3FF, half << 16 & SIGN
            word = sign | (0 if not exponent else INF | m if exponent == 31 else exponent + 112 << 23 | m << 13)
        self.write([word], self.vt)

    def control(self, number: int, value: int) -> None:
        self.s.vcr = [*self.s.vcr[:number], control_word(number, value), *self.s.vcr[number + 1:]]


# vcst by number ([docs]; PSP-VFPU-CONSTANTS-001): the largest number, sqrt 2, sqrt 1/2, 2/sqrt pi, 2/pi, 1/pi, pi/4,
# pi/2, pi, e, log2 e, log10 e, ln 2, ln 10, 2 pi, pi/6, log10 2, log2 10, sqrt 3 / 2.
CST = (0, 0x7F7FFFFF, 0x3FB504F3, 0x3F3504F3, 0x3F906EBB, 0x3F22F983, 0x3EA2F983, 0x3F490FDB, 0x3FC90FDB, 0x40490FDB,
       0x402DF854, 0x3FB8AA3B, 0x3EDE5BD9, 0x3F317218, 0x40135D8E, 0x40C90FDB, 0x3F060A92, 0x3E9A209B, 0x40549A78,
       0x3F5DB3D7)

_ALL, V = ("all", "all", "all"), Vector
FORMS: dict[str, Form] = {
    **dict.fromkeys(("vadd", "vsub", "vmul"), Form(V.arithmetic, "sptq", *_ALL)),
    **dict.fromkeys(("vmin", "vmax"), Form(V.choose, "sptq", *_ALL)),
    **dict.fromkeys(("vscmp", "vsge", "vslt"), Form(V.compare, "sptq", *_ALL)),
    "vscl": Form(V.scale, "ptq", "all"),
    "vdiv": Form(V.division, "sptq", *_ALL),
    "vcmp": Form(V.set_conditions, "sptq", "all", "all", "none"),
    **dict.fromkeys(("vcmovt", "vcmovf"), Form(V.conditional, "sptq", "all", "none", "none")),
    "vdot": Form(V.product_sum, "ptq", *_ALL),
    "vdet": Form(V.product_sum, "p", "all"),
    "vhdp": Form(V.product_sum, "ptq", "none", "all"),
    **dict.fromkeys(("vfad", "vavg"), Form(V.lane_sum, "ptq", "all")),
    "vcrs": Form(V.crossed, "t"),
    "vcrsp": Form(V.crossed_whole, "t", result="none"),
    "vqmul": Form(V.quaternion, "q", result="none"),
    **{f"v{h}tfm{n}": Form(V.transform, "ptq"[n - 2], result="none") for h in ("", "h") for n in (2, 3, 4)},
    "vmmul": Form(V.matrix_product, "ptq", result="none"),
    **dict.fromkeys(("vmmov", "vmscl"), Form(V.matrix_copy, "ptq", result="none")),
    **dict.fromkeys(("vmidt", "vmzero", "vmone"), Form(V.matrix_fill, "ptq", result="none")),
    **dict.fromkeys(("vzero", "vone"), Form(V.fill, "sptq")),
    "vidt": Form(V.fill, "pq"),
    "vcst": Form(V.constant, "sptq"),
    "vmov": Form(V.sign_bits, "sptq", "all", "all"),     # it uses vpfxt up without a look (PSP-VFPU-PREFIX-001)
    **dict.fromkeys(("vabs", "vneg"), Form(V.sign_bits, "sptq", "swizzle")),
    **dict.fromkeys(("vsat0", "vsat1"), Form(V.limit, "sptq", "all", result="mask")),
    "vsgn": Form(V.signs, "sptq", "all"),
    "vocp": Form(V.complement, "sptq"),
    "vsocp": Form(V.complement_pairs, "sp", result="none"),
    **dict.fromkeys(PUBLISHED, Form(V.from_table, "sptq", "all")),
    "vrot": Form(V.rotation, "ptq", result="none"),
    **dict.fromkeys(("vf2in", "vf2iz", "vf2iu", "vf2id"), Form(V.to_integers, "sptq", "all", result="mask")),
    "vi2f": Form(V.from_integers, "sptq", "swizzle"),
    **dict.fromkeys(("vi2uc", "vi2c"), Form(V.pack, "q", "swizzle", result="mask")),
    **dict.fromkeys(("vi2us", "vi2s"), Form(V.pack, "pq", "swizzle", result="mask")),
    **dict.fromkeys(("vuc2ifs", "vc2i"), Form(V.unpack, "s", result="mask")),
    **dict.fromkeys(("vus2i", "vs2i"), Form(V.unpack, "sp", result="mask")),
    **dict.fromkeys(("viim", "vfim"), Form(V.immediate, "s")),
}
SINGLE_PREFIXES = ("vdiv", *PUBLISHED)                   # these take prefixes at .s only ([docs])


def execute(w: int, s: StateLike, after_vcmp: bool = False) -> None:
    """Runs a VFPU instruction that uses neither memory nor the program counter on state s. `after_vcmp`: the VFPU
    instruction before this one was vcmp, whose result mfvc and vmfvc then may not see yet."""
    name = mnemonic(w)
    stem = name.partition(".")[0]
    pending = tuple(s.vcr[:3]) != NO_PREFIX
    if stem in ("mfv", "mtv", "mfvc", "mtvc", "vmfvc", "vmtvc"):
        return _move(w, s, stem, pending, after_vcmp)
    if stem in ("vpfxs", "vpfxt", "vpfxd"):
        which = w >> 24 & 3
        if w & 0xFFFFFF != control_word(which, w):
            raise Unknown(f"{name}: reserved bits set")
        s.vcr = [*s.vcr[:which], w & 0xFFFFFF, *s.vcr[which + 1:]]
        return None
    if stem in ("vnop", "vsync", "vflush"):
        if stem == "vnop" and pending:                  # [docs]: it uses it up; PSP-VFPU-PREFIX-001: it does not
            raise Unknown("vnop: the published sources disagree on whether it uses up a pending prefix")
        return None
    form = FORMS.get(stem)
    if form is None:
        raise Unknown(name if name.startswith("reserved") else f"{name}: VFPU instruction not modelled")
    if name[-1] not in form.widths or (stem in NO_SOURCE and w & 0x7F00):
        raise Unknown(f"{name}: a reserved encoding of the instruction")
    if pending:
        _check_prefixes(name, form, s.vcr)
    unit = Vector(w, s)
    form.run(unit)
    s.vpr, s.vcr = unit.new, [*NO_PREFIX, *s.vcr[3:]]
    return None


def _check_prefixes(name: str, form: Form, vcr: list[int]) -> None:
    """Refuses a pending prefix that no source describes for the instruction."""
    if name.partition(".")[0] in SINGLE_PREFIXES and not name.endswith(".s"):
        form = Form(form.run, form.widths, result="none")
    for which, allowed in ((PFXS, form.source), (PFXT, form.target), (PFXD, form.result)):
        value = vcr[which]
        if value != NO_PREFIX[which] and (allowed == "none" or (allowed == "swizzle" and value >> 8)
                                          or (allowed == "mask" and value & 0xFF)):
            raise Unknown(f"{name}: a pending {('vpfxs', 'vpfxt', 'vpfxd')[which]} of this kind is not modelled for it")


def _move(w: int, s: StateLike, stem: str, pending: bool, after_vcmp: bool) -> None:
    if stem in ("mfv", "mtv"):
        at, = vector(w & 0x7F, 1)
        if stem == "mtv":
            s.vpr = [*s.vpr[:at], s.gpr[w >> 16 & 31], *s.vpr[at + 1:]]
        elif w >> 16 & 31:
            s.gpr[w >> 16 & 31] = s.vpr[at]
        return
    number = (w >> 8 if stem == "vmfvc" else w) & 0xFF
    reads, vector_side = stem in ("mfvc", "vmfvc"), stem.startswith("vm")
    if not (128 <= number < 144 and (number < 132 or number >= 136)):
        raise Unknown(f"{stem}: control register {number} is not modelled")
    if (vector_side and (w & 0x80 if reads else w & 0x8000)):
        raise Unknown(f"{stem}: a reserved encoding of the instruction")
    number -= 128
    if reads and number == CC and after_vcmp:
        raise Unknown(f"{stem}: right after vcmp the hardware may still give the old VFPU_CC")
    if pending and stem != "mfvc" and not (stem == "mtvc" and number < 3):
        raise Unknown(f"{stem}: its effect on a pending prefix is not known")
    if reads and vector_side:
        at, = vector(w & 0x7F, 1)
        s.vpr = [*s.vpr[:at], s.vcr[number], *s.vpr[at + 1:]]
    elif reads:
        if w >> 16 & 31:
            s.gpr[w >> 16 & 31] = s.vcr[number]
    else:
        value = s.vpr[vector(w >> 8 & 0x7F, 1)[0]] if vector_side else s.gpr[w >> 16 & 31]
        s.vcr = [*s.vcr[:number], control_word(number, value), *s.vcr[number + 1:]]


def branch_taken(w: int, s: StateLike) -> bool:
    """bvf, bvt, bvfl, bvtl: bit (0-5) of VFPU_CC is clear or set."""
    bit = w >> 18 & 7
    if bit > 5:
        raise Unknown(f"{mnemonic(w)}: condition bit {bit} is not modelled")
    return bool(s.vcr[CC] >> bit & 1) == bool(w >> 16 & 1)


# ------------------------------------------------------------------------------------------------------------------
# memory

@dataclass(frozen=True)
class Access:
    address: int
    size: int                          # bytes, all of them read or written
    registers: tuple[int, ...]         # the registers for the consecutive words
    store: bool


def access(w: int, gpr: list[int]) -> Access | None:
    """What the instruction does to memory, or None. lvl/svl move the lanes from the last one down to the start of the
    aligned quad, lvr/svr those from the first one up to its end; both ignore the address's low two bits ([docs];
    [psp], PSP-A3-11 and -15 for lvl.q and lvr.q)."""
    op = w >> 26
    if op not in MEMORY:
        return None
    offset = (w & 0xFFFC) - (0x10000 if w & 0x8000 else 0)
    address, store = gpr[w >> 21 & 31] + offset & MASK, op >= 0x38
    if op in (0x32, 0x3A):
        return Access(address, 4, vector(w >> 16 & 31 | (w & 3) << 5, 1), store)
    registers = vector(w >> 16 & 31 | (w & 1) << 5, 4)
    if op in (0x36, 0x3E):
        return Access(address, 16, registers, store)
    k = address >> 2 & 3
    if w & 2:
        return Access(address & ~3, 16 - 4 * k, registers[:4 - k], store)
    return Access(address & ~15, 4 * k + 4, registers[3 - k:], store)


def check_transfer(w: int, s: StateLike) -> None:
    """Refuses a transfer whose effect on a pending prefix nobody published: lv.q leaves it pending."""
    if tuple(s.vcr[:3]) != NO_PREFIX and w >> 26 != 0x36:
        raise Unknown(f"{mnemonic(w)}: its effect on a pending prefix is not known")


if __name__ == "__main__":
    if not sys.argv[1:] or sys.argv[1] in ("-h", "--help"):
        print(__doc__)
        sys.exit(0 if sys.argv[1:] else 2)
    for text in sys.argv[1:]:
        print(f"0x{int(text, 16):08x}  {mnemonic(int(text, 16))}")
