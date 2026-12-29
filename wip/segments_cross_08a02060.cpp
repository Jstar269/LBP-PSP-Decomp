/* LBPMATCH module=EBOOT.BIN start=0x08a02060 end=0x08a02134 symbol=FUN_08a02060 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }

static VFPU_INLINE V4 over(V4 v, float f) { return VFPU(vdiv_s)(v, VFPU(set)(v, f, 0)); }

extern "C" int FUN_08a02060(V4 *hit, V4 a, V4 b, V4 c, V4 d)
{
    V4 ab = b - a;
    V4 cd = d - c;
    V4 ca = a - c;
    float area = value(move_z(VFPU(vcrsp_t)(ab, cd)));
    if (area == 0.0f)
        return 0;
    float t = value(over(move_z(VFPU(vcrsp_t)(cd, ca)), area));
    if (t < 0.0f || t > 1.0f)
        return 0;
    float u = value(over(move_z(VFPU(vcrsp_t)(ab, ca)), area));
    if (u < 0.0f || u > 1.0f)
        return 0;
    *hit = a + VFPU(vscl_q)(ab, scalar(t));
    return 1;
}
// Near miss: One instruction short and other registers: retail has ab in C110, cd in C010, ca in C120. Both profiles and several
// orders were tried.
// near miss from lane ad1229-v10 (unreviewed)
