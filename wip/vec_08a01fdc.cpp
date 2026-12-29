/* LBPMATCH module=EBOOT.BIN start=0x08a01fdc end=0x08a02060 symbol=FUN_08a01fdc lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_y(V4 v) { __asm__("vmov.s %x0, %y0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) int cmp_lt(V4 a, V4 b) { int r; __asm__("vcmp.s LT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

struct Circle_08a01fdc {
    V4 center;
    float radius;
};
union Bits_08a01fdc {
    float f;
    int i;
};

/* f into one lane, by way of a general register. */
static VFPU_INLINE V4 set_bits(V4 v, float f, const int lane)
{
    Bits_08a01fdc b;
    b.f = f;
    return VFPU(seti)(v, b.i, lane);
}

extern "C" {
V4 FUN_08a01d84(char *inside, V4 a, V4 b, V4 c, V4 p);

/* Whether the triangle a, b, c comes nearer to the circle's center than its radius; *nearest is the triangle's nearest point. */
int FUN_08a01fdc(const Circle_08a01fdc *o, V4 *nearest, char *inside, V4 a, V4 b, V4 c)
{
    V4 v = o->center;
    V4 p = VFPU(vzero_q)();
    p = set_x(p, v);
    p = set_y(p, move_y(v));
    V4 q = FUN_08a01d84(inside, a, b, c, p);
    *nearest = q;
    p = VFPU(vsub_q)(q, p);
    float r = o->radius;
    V4 r2 = set_bits(VFPU(vzero_s)(), r * r, 0);
    p = VFPU(vdot_t)(p, p);
    return (cmp_lt(p, r2) >> 5) & 1;

}
}
// Differs (13 instructions): d = nearest - center is in C000 instead of C400, and the radius is read later.
// Ruled out: subtracting into p, *nearest stored before or after the difference (after gives C400, but the store is then late, 8 off), r * r in a variable of its own.
// near miss from lane ad1229-v05 (unreviewed)
