/* LBPMATCH module=EBOOT.BIN start=0x088af2ec end=0x088af398 symbol=FUN_088af2ec lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

static inline float length2(V4 v)
{
    return value(VFPU(vsqrt_s)(VFPU(vdot_p)(v, v)));
}

extern "C" float FUN_088af2ec(V4 origin, V4 dir, V4 point)
{
    float len2 = value(VFPU(vdot_p)(dir, dir));
    V4 rel = point2(sub2(point, origin));
    if ((len2 > -1e-6f && len2 < 1e-6f) || value(VFPU(vdot_p)(rel, dir)) / len2 <= 0.0f)
        return length2(rel);
    return __builtin_fabsf(value(lane_z(VFPU(vcrsp_t)(rel, dir))) / length2(dir));
}
// Near miss: 31 words differ in place.
// Retail computes the dot products of rel and of dir again where they are used; our build shares them.
// near miss from lane ad1229-v08 (unreviewed)
