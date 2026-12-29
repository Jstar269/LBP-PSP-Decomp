/* LBPMATCH module=EBOOT.BIN start=0x08a99958 end=0x08a99990 symbol=FUN_08a99958 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Target_08a99958 { char pad_00[128]; V4 position; };
extern "C" int FUN_08a01bf4(float *distance, V4 start, V4 direction, V4 center, float radius);

extern "C" int FUN_08a99958(const Target_08a99958 *target, V4 start, V4 end)
{
    float distance;
    V4 d = VFPU(vsub_t)(end, start);
    d = VFPU(vscl_t)(d, VFPU(vrsq_s)(VFPU(vdot_t)(d, d)));
    return FUN_08a01bf4(&distance, start, d, target->position, 0.0325f);
}
// 4 words, registers only: retail keeps the difference in C010 and its square in S030, ours in C030 and S010. Ruled out: the
// difference written into the parameter, a normalising inline function, the center read first, every step named.
// near miss from lane ad1229-v02 (unreviewed)
