/* LBPMATCH module=EBOOT.BIN start=0x08a13b74 end=0x08a13ca4 symbol=FUN_08a13b74 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/vfpu_words_08a095dc.h"
#include "lbp/phys_body_08a095dc.h"

struct Points_08a13b74 {
    char pad_00[48];
    float numbers[1];
};

struct Limit_08a13b74 {
    void *vtable;
    PhysBody *a, *b;
    char pad_0c[36];
    V4 axis;
    char pad_40[4];
    Points_08a13b74 *points;
    char pad_48[4];
    int index;
    char pad_50[12];
    float mass;
    char pad_60[32];
    V4 arm_a, arm_b;
    float target;
};

extern "C" {
void FUN_08a09484(Limit_08a13b74 *, V4 impulse, V4 arm_a, V4 arm_b);

static inline void push(Limit_08a13b74 *limit, float amount)
{
    FUN_08a09484(limit, point2(scale2(limit->axis, scalar_word(amount))), limit->arm_a, limit->arm_b);
}

void FUN_08a13b74(Limit_08a13b74 *limit)
{
    V4 arm_b = limit->arm_b;
    V4 spin_b = scalar(limit->b->bias_spin);
    V4 arm_a = limit->arm_a;
    V4 spin_a = scalar(limit->a->bias_spin);
    V4 turn_b = point2(scale2(arm_b, spin_b));
    V4 turn_a = point2(scale2(arm_a, spin_a));
    V4 vb = point2(add2(limit->b->bias_velocity, turn_b));
    V4 va = point2(add2(limit->a->bias_velocity, turn_a));
    V4 speed = point2(sub2(vb, va));
    float *numbers = &limit->points->numbers[limit->index];
    float old = numbers[3];
    float sum = old - (value(VFPU(vdot_p)(speed, limit->axis)) - limit->target) * limit->mass;
    if (!(0.0f < sum))
        sum = 0.0f;
    float change = sum - old;
    numbers[3] = sum;
    push(limit, change);
}
}
// differs: retail builds both scalars before the first vscl.p and duplicates the tail behind the clamp.
// ruled out: scalars and arms named first (the compiler substitutes them back), the clamp as ?:, as if and with a duplicated tail.
// near miss from lane ad1229-v15 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 45 words differed in the lane
