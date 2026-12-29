/* LBPMATCH module=EBOOT.BIN start=0x08a987ec end=0x08a988f4 symbol=FUN_08a987ec lang=c++ asm=vfpu cc=gcc404u-O2 rodata=0x08bac204 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) int cmp_lt(V4 a, V4 b) { int r; __asm__("vcmp.s LT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }
static inline __attribute__((always_inline)) int cmp_gt(V4 a, V4 b) { int r; __asm__("vcmp.s GT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

extern "C" {
void FUN_08824da4(V4 *, V4 x, V4 y, V4 z);

/* Where the line from `from` along `dir` hits the triangle a, b, c: out is (distance, u, v). */
int FUN_08a987ec(V4 *out, V4 from, V4 dir, V4 a, V4 b, V4 c)
{
    V4 ab = VFPU(vsub_t)(b, a);
    V4 ac = VFPU(vsub_t)(c, a);
    V4 p = VFPU(vcrsp_t)(dir, ac);
    V4 d = VFPU(vdot_t)(p, ab);
    if (cmp_lt(d, scalar(1e-06f)) & 32)
        return 0;
    V4 zero = VFPU(vzero_s)();
    V4 t = VFPU(vsub_t)(from, a);
    V4 u = VFPU(vdot_t)(p, t);
    if (cmp_lt(u, zero) & 32)
        return 0;
    if (cmp_gt(u, d) & 32)
        return 0;
    V4 q = VFPU(vcrsp_t)(t, ab);
    V4 v = VFPU(vdot_t)(q, dir);
    if (cmp_lt(v, zero) & 32)
        return 0;
    if (cmp_gt(VFPU(vadd_s)(u, v), d) & 32)
        return 0;
    V4 r;
    V4 s = VFPU(vrcp_s)(d);
    FUN_08824da4(&r, VFPU(vdot_t)(q, ac), u, v);
    V4 hit = VFPU(vscl_t)(r, s);
    if (out) {
        *out = hit;
        return 1;
    }
    return 1;
}
}
// Retail sets the result 0 in the delay slot of each branch; ours sets it once above the first test. Tried: -Os and -O2, int and bool.
// near miss from lane ad1229-v13 (unreviewed)
