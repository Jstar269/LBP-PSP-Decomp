/* LBPMATCH module=EBOOT.BIN start=0x08a02890 end=0x08a02968 symbol=FUN_08a02890 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) int cmp_gt(V4 a, V4 b) { int r; __asm__("vcmp.s GT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

/* The smaller and the larger in each lane, written into a register that already holds a. */
static inline __attribute__((always_inline)) V4 min_q(V4 a, V4 b) { V4 r = a; __asm__("vmin.q %0, %1, %2" : "+v"(r) : "v"(a), "v"(b)); return r; }
static inline __attribute__((always_inline)) V4 max_q(V4 a, V4 b) { V4 r = a; __asm__("vmax.q %0, %1, %2" : "+v"(r) : "v"(a), "v"(b)); return r; }
/* An integer in lane x of i as a float in lane x of v. */
static inline __attribute__((always_inline)) V4 float_x(V4 v, V4 i) { V4 r; __asm__("vi2f.s %x0, %x2, 0" : "=v"(r) : "0"(v), "v"(i)); return r; }

static VFPU_INLINE V4 whole(int i) { V4 u; return float_x(VFPU(vzero_s)(), VFPU(seti)(u, i, 0)); }

extern "C" float FUN_08a02890(V4 *normal, V4 *closest, V4 centre, V4 half, V4 p)
{
    V4 d = point2(sub2(p, centre));
    V4 low = point2(VFPU(vneg_q)(half));
    V4 inside = point2(max_q(min_q(d, half), low));
    V4 at = point2(add2(centre, inside));
    *closest = at;
    V4 out = point2(sub2(p, at));
    V4 size = point2(VFPU(vabs_p)(out));
    V4 sign = point2(VFPU(vsgn_p)(out));
    int wide = (cmp_gt(size, lane_y(size)) >> 5) & 1;
    V4 axis = VFPU(vzero_q)();
    V4 y = whole(wide ^ 1);
    V4 x = whole(wide);
    axis = set_x(axis, x);
    axis = set_y(axis, y);
    V4 n = point2(VFPU(vmul_p)(axis, axis, sign));
    *normal = n;
    return value(VFPU(vdot_p)(out, n));
}
// Near miss: Four instructions short: retail keeps a copy of the vector before `vmin.q` and `vmax.q` and clears two scalars before
// `vi2f.s`. This source also uses asm for vcmp, vmin, vmax and vi2f, which are not lane moves: an exact version must do without them
// or name them.
// near miss from lane ad1229-v10 (unreviewed)
