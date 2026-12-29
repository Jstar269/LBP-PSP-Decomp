/* LBPMATCH module=EBOOT.BIN start=0x08a080f8 end=0x08a08190 symbol=FUN_08a080f8 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). vcmp.p has no built-in name and is written the same way. */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) int cmp_lt_p(V4 a, V4 b) { int r; __asm__("vcmp.p LT, %1.p, %2.p\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

extern "C" {
float FUN_08a080f8(V4 centre, V4 half, V4 point, V4 margin)
{
    V4 p = point2(sub2(point, centre));
    V4 hi = point2(add2(half, margin));
    V4 lo = VFPU(vneg_q)(hi);
    V4 nearest = VFPU(vmin_q)(p, hi);
    bool below = (cmp_lt_p(p, hi) >> 5) & 1;
    lo = point2(lo);
    V4 q = nearest;
    bool above = cmp_lt_p(lo, p) & 32;
    q = point2(VFPU(vmax_q)(q, lo));
    V4 d = point2(sub2(p, q));
    float distance = value(VFPU(vsqrt_s)(VFPU(vdot_p)(d, d)));
    if (above && below)
        distance = -distance;
    return distance;
}
}
// Near miss, 36 words differ. What differs: retail copies the first operand before `vmin.q` and `vmax.q`; ours works in place and is two words shorter.
// Tried without success: named steps in the order of the listing, inline functions for the smaller and the larger vector.
// near miss from lane ad1229-v07 (unreviewed)
