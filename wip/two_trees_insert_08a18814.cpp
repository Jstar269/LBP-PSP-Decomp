/* LBPMATCH module=EBOOT.BIN start=0x08a18814 end=0x08a1887c symbol=FUN_08a18814 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (16 words differ); names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Node_08a18814;
struct Trees_08a18814 {
    struct Tree *a;
    struct Tree *b;
};

extern "C" {
void FUN_08a17dd4(Trees_08a18814 *o, Node_08a18814 *n, V4 a, V4 b);
void FUN_08a172f8(Tree *t, Node_08a18814 *n);

void FUN_08a18814(Trees_08a18814 *o, Node_08a18814 *n)
{
    V4 zero = VFPU(vzero_s)();
    V4 y = VFPU(set)(zero, 1.70141173e+38f, 0);
    V4 x = set_x(zero, y);
    V4 far = VFPU(vzero_q)();
    far = set_x(far, x);
    far = set_y(far, y);
    FUN_08a17dd4(o, n, far, far);
    FUN_08a172f8(o->a, n);
    FUN_08a172f8(o->b, n);
}
}
// The two scalar registers (C010/C020) and s0/s1 are swapped, the prologue is mixed with the vector code elsewhere. Ruled out: which scalar is made first, make-vector helpers (one move too few), both profiles.
// near miss from lane ad1229-v04 (unreviewed)
