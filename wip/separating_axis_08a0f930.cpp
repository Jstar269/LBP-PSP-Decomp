/* LBPMATCH module=EBOOT.BIN start=0x08a0f930 end=0x08a0fa40 symbol=FUN_08a0f930 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Simplex_08a0f930 {
    int count;
    int unk_04;
    char pad_08[8];
    V4 points[3];
};

static inline __attribute__((always_inline)) V4 select_negative(V4 a, V4 b, V4 s) { __asm__("vpfxt 0, 0, 0, 0\n\tvcmp.s LT, %x2, %x2\n\tvcmovt.s %x0, %x1, 0" : "+v"(a) : "v"(b), "v"(s)); return a; }

/* The normal of d on the side of r. */
static inline V4 normal(V4 zero, V4 d, V4 r)
{
    V4 n = zero;
    n = set_x(n, VFPU(vneg_s)(lane_y(d)));
    return set_y(n, d);
}

extern "C" {
void FUN_08a0f618(const V4 *points, V4 *out, int *index, V4 from);

/* The direction from the simplex towards the origin. */
V4 FUN_08a0f930(Simplex_08a0f930 *o)
{
#define ONE \
        o->unk_04 = 1; \
        return point2(VFPU(vneg_q)(o->points[0]));
#define TWO \
        V4 b = o->points[1], a = o->points[0]; \
        V4 r = point2(VFPU(vneg_q)(b)); \
        V4 d = point2(sub2(a, b)); \
        o->unk_04 = 2; \
        V4 one = VFPU(vone_s)(); \
        V4 minus = VFPU(vneg_q)(one); \
        if (value(VFPU(vdot_p)(d, r)) > 0.0f) { \
            V4 n = normal(zero, d, r); \
            return point2(scale2(n, select_negative(one, minus, VFPU(vdot_p)(n, r)))); \
        } \
        return r;
#define MANY \
        V4 near; \
        FUN_08a0f618(o->points, &near, &o->unk_04, zero); \
        return point2(VFPU(vneg_q)(near));
    if (o->count == 1) {
        ONE
    } else if (o->count == 2) {
        V4 zero = VFPU(vzero_q)();
        TWO
    } else {
        V4 zero = VFPU(vzero_q)();
        MANY
    }

}
}
// Retail negates 1.0 before the branch and builds the normal in the register of the zero vector. select_negative (vcmp.s LT with vcmovt.s) is NOT in vector-lanes.txt.
// near miss from lane ad1229-v13 (unreviewed)
