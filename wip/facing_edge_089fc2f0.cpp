/* LBPMATCH module=EBOOT.BIN start=0x089fc2f0 end=0x089fc3d4 symbol=FUN_089fc2f0 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

static VFPU_INLINE V4 side_of(V4 e)
{
    V4 r = VFPU(vzero_q)();
    r = set_x(r, VFPU(vneg_s)(lane_y(e)));
    r = set_y(r, e);
    return r;
}

static VFPU_INLINE V4 unit2(V4 v)
{
    return point2(scale2(v, VFPU(vrsq_s)(VFPU(vdot_p)(v, v))));
}

extern "C" {
void FUN_089fc2f0(int ia, int ib, int ic, V4 *p, V4 *q, int *ip, int *iq, V4 dir, V4 a, V4 b, V4 c)
{
    V4 n0 = point2(VFPU(vneg_q)(unit2(side_of(point2(sub2(a, b))))));
    V4 n1 = unit2(side_of(point2(sub2(c, b))));
    float d0 = value(VFPU(vdot_p)(n0, dir));
    float d1 = value(VFPU(vdot_p)(n1, dir));
    if (d1 < d0 * 1.25f) {
        *p = a;
        *q = b;
        *ip = ia;
        *iq = ib;
    } else {
        *p = b;
        *q = c;
        *ip = ib;
        *iq = ic;
    }
}
}
// NOT exact, 43 words differ: register assignment of the three points (C200/C210/C130 in retail) and position of the 1.25 load.
// Tried: statement orders (best aligned form 17), scalar and vector inverse lengths.
// near miss from lane ad1229-v11 (unreviewed)
