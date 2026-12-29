/* LBPMATCH module=EBOOT.BIN start=0x08a97d7c end=0x08a97dc4 symbol=FUN_08a97d7c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the comparison of two scalars (vcmp.s, vnop, mfvc) is one statement, because the compiler has no name for the VFPU's condition bits (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) int cmp_lt(V4 a, V4 b) { int r; __asm__("vcmp.s LT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

extern "C" {
V4 FUN_08a97b38(V4, V4);

int FUN_08a97d7c(V4 a, V4 b, V4 c)
{
    V4 t = VFPU(vdot_t)(b, VFPU(vabs_t)(c));
    V4 d = VFPU(vabs_s)(FUN_08a97b38(c, a));
    return ((cmp_lt(d, t) >> 5) & 1);
}
}
// Compares the size of what 0x08a97b38 returns with the dot product of b and the absolute values of c.
