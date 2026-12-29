/* LBPMATCH module=EBOOT.BIN start=0x08a15834 end=0x08a15914 symbol=FUN_08a15834 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Spring_08a15834 {
    char pad_00[128];
    V4 rest;
    V4 offset;
    V4 axis;
    float angle;
    float limit;
    char pad_b8[8];
    float stiffness;
    bool unk_c4_0 : 1;
    bool unk_c4_1 : 1;
    bool vertical : 1;
};

extern "C" {
V4 FUN_08a15834(Spring_08a15834 *o, V4 a, V4 b)
{
    V4 d = point2(sub2(b, a));
    V4 n = point2(VFPU(vneg_q)(o->rest));
    V4 k = scalar(o->stiffness);
    V4 before = o->offset;
    V4 e = point2(scale2(point2(sub2(n, d)), k));
    V4 z = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    V4 v = point2(add2(before, e));
    o->offset = v;
    float len = value(VFPU(vsqrt_s)(VFPU(vdot_p)(v, v)));
    V4 w = v;
    if (o->limit < len) {
        w = point2(scale2(v, scalar(o->limit / len)));
        o->offset = w;
    }
    V4 r = point2(sub2(w, before));
    if (!o->vertical)
        r = set_y(r, z);
    return r;
}
}
// NOT exact, 21 words differ: copy of the offset at the join (C000/C010), div.s result f2 in retail and f1 in ours.
// Tried: 71 statement orders, mfv written as plain asm (29 words).
// near miss from lane ad1229-v11 (unreviewed)
