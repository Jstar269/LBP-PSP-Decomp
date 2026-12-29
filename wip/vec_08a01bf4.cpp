/* LBPMATCH module=EBOOT.BIN start=0x08a01bf4 end=0x08a01c90 symbol=FUN_08a01bf4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

extern "C" {
int FUN_08a01bf4(float *time, V4 from, V4 direction, V4 centre, float radius)
{
    V4 m = VFPU(vsub_t)(from, centre);
    float c = value(VFPU(vsub_s)(VFPU(vdot_t)(m, m), scalar(radius * radius)));
    float b = value(VFPU(vdot_t)(m, direction));
    if (c > 0.0f && b > 0.0f)
        return 0;
    float d = b * b - c;
    if (d < 0.0f)
        return 0;
    float t = -b - __builtin_sqrtf(d);
    *time = t;
    if (t < 0.0f)
        *time = 0.0f;
    return 1;
}
}
// Near miss, not linked. What differs: does not link: `__builtin_sqrtf` calls sqrtf for a negative argument, retail has only `sqrt.s`. No word count is possible.
// Tried without success: no allowed profile has -ffast-math, and inline FPU asm is not allowed.
// near miss from lane ad1229-v07 (unreviewed)
