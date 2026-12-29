/* LBPMATCH module=EBOOT.BIN start=0x08a97d38 end=0x08a97d7c symbol=FUN_08a97d38 lang=c++ asm=vfpu cc=gcc404u-Os rodata=0x08bac1b4 */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the comparison of two scalars (vcmp.s, vnop, mfvc) is one statement, because the compiler has no name for the VFPU's condition bits (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) int cmp_lt(V4 a, V4 b) { int r; __asm__("vcmp.s LT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

extern "C" {
V4 FUN_08a97cf4(V4 *, V4, V4, V4);

int FUN_08a97d38(V4 a1, V4 b, V4 c)
{
    V4 v;
    V4 r = FUN_08a97cf4(&v, a1, b, c);
    V4 a = v;
    return ((cmp_lt(r, VFPU(vneg_s)(VFPU(vmul_s)(a, VFPU(set)(a, 2.0f, 0)))) >> 5) & 1);
}
}
// As in retail, the factor 2.0 goes into lane x of a copy of the whole vector, not into a cleared one.
