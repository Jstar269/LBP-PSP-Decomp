/* LBPMATCH module=EBOOT.BIN start=0x088248ac end=0x0882494c symbol=FUN_088248ac lang=c++ asm=vfpu cc=gcc404u-Os rodata=0x08bab5c8 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 one_w(V4 v) { V4 r; __asm__("vone.s %w0" : "=v"(r) : "0"(v)); return r; }
static inline __attribute__((always_inline)) V4 zero_w(V4 v) { V4 r; __asm__("vzero.s %w0" : "=v"(r) : "0"(v)); return r; }
static inline __attribute__((always_inline)) int cmp_lt(V4 a, V4 b) { int r; __asm__("vcmp.s LT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

struct Bounded_088248ac {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void bounds(V4 *low, V4 *high);
};

struct Ball_088248ac {
    char unk_00[128];
    V4 centre;              /* +0x80 */
    char unk_90[288];
    V4 radius;              /* +0x1b0 */
    V4 radius_squared;      /* +0x1c0 */
};

extern "C" {
/* Whether the circle around a box and the ball touch, in the plane of x and y. */
bool FUN_088248ac(Bounded_088248ac *box, const Ball_088248ac *ball)
{
    V4 low, high;
    box->bounds(&low, &high);
    V4 half = VFPU(vscl_t)(VFPU(vsub_t)(high, low), scalar(0.5f));
    V4 centre = VFPU(vadd_t)(low, half);
    half = zero_w(half);
    half = VFPU(vabs_q)(half);
    centre = one_w(centre);
    V4 d = VFPU(vsub_q)(ball->centre, centre);
    V4 squared = VFPU(vdot_p)(half, half);
    V4 distance = VFPU(vdot_p)(d, d);
    V4 r = VFPU(vsqrt_s)(squared);
    V4 radius_squared = ball->radius_squared, radius = ball->radius;
    V4 sum = VFPU(vadd_s)(squared, radius_squared);
    V4 product = VFPU(vmul_s)(radius, r);
    sum = VFPU(vadd_s)(sum, product);
    sum = VFPU(vadd_s)(sum, product);
    return !((cmp_lt(sum, distance) >> 5) & 1);
}
}
