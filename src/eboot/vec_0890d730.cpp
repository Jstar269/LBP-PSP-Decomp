/* LBPMATCH module=EBOOT.BIN start=0x0890d730 end=0x0890d764 symbol=FUN_0890d730 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 copy_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %w2" : "=v"(r) : "0"(v), "v"(s)); return r; }

extern "C" {
void FUN_0890d730(V4 *p, V4 axis, float a)
{
    V4 s = scalar(a);
    V4 r = VFPU(vrot_s00c)(VFPU(vmul_q)(VFPU(vcst_1_pi)(), s));
    V4 q = VFPU(vscl_t)(axis, r);
    q = copy_w(q, r);
    *p = VFPU(vscl_q)(q, VFPU(vrsq_s)(VFPU(vdot_q)(q, q)));
}
}
// A quaternion from an axis and an angle.
