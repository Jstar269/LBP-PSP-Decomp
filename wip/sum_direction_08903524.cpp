/* LBPMATCH module=EBOOT.BIN start=0x08903524 end=0x08903598 symbol=FUN_08903524 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (25 words differ); names and types await human review. */
#include "lbp/vfpu.h"

struct Object_08903524 {
    char pad_00[16928];
    V4 a, b;
};

extern "C" {
V4 FUN_08903524(const Object_08903524 *o)
{
    V4 a = o->a, b = o->b;
    V4 sum = point2(add2(a, b));
    V4 r = VFPU(vzero_q)();
    if (value(VFPU(vdot_p)(a, a)) != 0.0f || value(VFPU(vdot_p)(b, b)) != 0.0f)
        r = point2(scale2(sum, VFPU(vrsq_s)(VFPU(vdot_p)(sum, sum))));
    return r;
}
}
// Retail computes the dot product of b in the second block, ours is moved into the first. Ruled out: the sum before or inside the test, an inline is_zero, return in each arm, both profiles.
// near miss from lane ad1229-v04 (unreviewed)
