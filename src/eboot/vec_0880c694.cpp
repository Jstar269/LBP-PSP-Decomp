/* LBPMATCH module=EBOOT.BIN start=0x0880c694 end=0x0880c6e0 symbol=FUN_0880c694 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 one_w(V4 v) { V4 r; __asm__("vone.s %w0" : "=v"(r) : "0"(v)); return r; }
static inline __attribute__((always_inline)) V4 zero_w(V4 v) { V4 r; __asm__("vzero.s %w0" : "=v"(r) : "0"(v)); return r; }

extern "C" {
void FUN_0880b59c(M4 *, V4, V4, V4, V4);

M4 *FUN_0880c694(M4 *o, const V4 *m)
{
    V4 a = m[0], b = m[1], c = m[2], d = m[3];
    d = one_w(d);
    a = zero_w(a);
    b = zero_w(b);
    c = zero_w(c);
    FUN_0880b59c(o, a, b, c, d);
    return o;
}
}
// Builds a matrix from four vectors, with 0 in lane w of the first three and 1 in the last.
