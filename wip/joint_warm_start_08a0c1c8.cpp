/* LBPMATCH module=EBOOT.BIN start=0x08a0c1c8 end=0x08a0c278 symbol=FUN_08a0c1c8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Body {
    char pad_00[24];
    float inv_inertia;
    char pad_1c[4];
    float spin;
};
struct Joint {
    int unk_00;
    Body *a, *b;
    char pad_0c[36];
    V4 arm_a, arm_b;
    char pad_50[32];
    V4 axis;
    char pad_80[8];
    float impulse;
    char pad_8c[68];
    V4 motor_axis;
    float motor_impulse, spin_impulse;
};

extern "C" {
void FUN_08a09530(Joint *joint, V4 impulse, V4 arm_a, V4 arm_b);

void FUN_08a0c1c8(Joint *joint)
{
    V4 push = point2(scale2(joint->axis, scalar(joint->impulse)));
    FUN_08a09530(joint, push, joint->arm_a, joint->arm_b);
    push = point2(scale2(joint->motor_axis, scalar(joint->motor_impulse)));
    FUN_08a09530(joint, push, joint->arm_a, joint->arm_b);
    float turn = joint->spin_impulse;
    joint->a->spin -= turn * joint->a->inv_inertia;
    joint->b->spin += turn * joint->b->inv_inertia;
}
}
// Near miss: 5 words differ in place.
// Registers of the first scaling only: axis C100 and factor C030 in retail, C030 and C020 here.
// near miss from lane ad1229-v08 (unreviewed)
