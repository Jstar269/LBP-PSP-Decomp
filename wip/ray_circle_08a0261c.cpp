/* LBPMATCH module=EBOOT.BIN start=0x08a0261c end=0x08a026f8 symbol=FUN_08a0261c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Circle_08a0261c {
    float centre[4];
    float radius;
};

extern "C" {
int FUN_08a0261c(const Circle_08a0261c *circle, float *distance, V4 origin, V4 dir)
{
    struct { V4 centre; float radius; } s;
    s.centre = *(const V4 *)circle->centre;
    s.radius = circle->radius;
    V4 d = point2(sub2(origin, s.centre));
    float c = value(VFPU(vdot_p)(d, d)) - s.radius * s.radius;
    float b = value(VFPU(vdot_p)(d, dir));
    if (c > 0.0f && b > 0.0f)
        return 0;
    float disc = b * b - c;
    if (disc < 0.0f)
        return 0;
    float t = -b - __builtin_sqrtf(disc);
    *distance = t;
    if (t < 0.0f)
        *distance = 0.0f;
    return 1;
}
}
// NOT exact, no word count: sqrt.s: __builtin_sqrtf adds a call to sqrtf for NaN, a symbol that the module does not have (MISSING_SYMBOLS), so no word count.
// Needs a square root intrinsic, which is asm outside the lane functions.
// near miss from lane ad1229-v11 (unreviewed)
