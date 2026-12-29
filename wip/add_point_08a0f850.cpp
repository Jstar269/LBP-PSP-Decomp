/* LBPMATCH module=EBOOT.BIN start=0x08a0f850 end=0x08a0f930 symbol=FUN_08a0f850 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Triangle_08a0f850 {
    unsigned count, next;
    V4 p[3];
};

extern "C" {
void FUN_08a0f850(Triangle_08a0f850 *o, V4 v)
{
    o->p[o->next] = v;
    unsigned n = o->count + 1;
    if (n >= 3)
        n = 3;
    o->count = n;
    if (n == 3) {
        V4 a = o->p[0], b = o->p[1], c = o->p[2];
        V4 sum = point2(add2(a, b));
        V4 e = point2(sub2(c, b));
        V4 side = VFPU(vzero_q)();
        side = set_x(side, VFPU(vneg_s)(lane_y(e)));
        side = set_y(side, e);
        sum = point2(add2(sum, c));
        V4 centre = point2(scale2(sum, scalar(0.333333343f)));
        if (value(VFPU(vdot_p)(side, point2(sub2(centre, b)))) < 0.0f) {
            o->p[1] = c;
            o->p[2] = b;
        }
    }
}
}
// NOT exact, 12 words differ: retail keeps the old p[1] in C130 and p[2] in C120; ours C120 and C110; the third is in S110.
// Tried: 146 statement orders of the loop body.
// near miss from lane ad1229-v11 (unreviewed)
