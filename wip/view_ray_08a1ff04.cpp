/* LBPMATCH module=EBOOT.BIN start=0x08a1ff04 end=0x08a1ff68 symbol=FUN_08a1ff04 lang=c++ asm=vfpu cc=gcc404u-Os rodata=0x08bc38b0 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (5 words differ); names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/scene_object_08a3b308.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }

extern "C" {
extern SceneObject *DAT_08bf6c5c;
V4 FUN_08a3ad48(const SceneObject *o, V4 point);
V4 FUN_08a3b54c(const SceneObject *o, V4 x, V4 y, V4 z);

V4 FUN_08a1ff04(V4 point)
{
    SceneObject *o = DAT_08bf6c5c;
    V4 p = FUN_08a3ad48(o, point);
    V4 q = FUN_08a3b54c(o, p, lane_y(p), scalar(-1000.0f));
    V4 d = VFPU(vsub_t)(q, point);
    return VFPU(vscl_t)(d, VFPU(vrsq_s)(VFPU(vdot_t)(d, d)));
}
}
// Retail loads the constant -1000 before `move a0,s0` and `vmov.s S010,S001`; ours after. Nothing else differs. Ruled out: both profiles, both orders of naming y and z.
// near miss from lane ad1229-v04 (unreviewed)
