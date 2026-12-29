/* LBPMATCH module=EBOOT.BIN start=0x089f8df4 end=0x089f8e28 symbol=FUN_089f8df4 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Object {
    V4 a, b;
};

extern "C" {
void FUN_089f8df4(Object *m, V4 a)
{
    V4 t = VFPU(vmul_q)(VFPU(vcst_2_pi)(), set_x(VFPU(vzero_s)(), a));
    m->a = point2(VFPU(vrot_cs00)(t));
    m->b = point2(VFPU(vrot_ns_c00)(t));
}
}
// The two rows of a rotation in the plane.
