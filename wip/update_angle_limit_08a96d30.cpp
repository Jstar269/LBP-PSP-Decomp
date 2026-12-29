/* LBPMATCH module=EBOOT.BIN start=0x08a96d30 end=0x08a96ec8 symbol=FUN_08a96d30 lang=c++ cc=gcc410-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/joint_08a953f8.h"

struct AngleJoint_08a96d30 : Joint_08a953f8 {
    char pad_a4[16];
    float reference;
    char pad_b8[8];
    float lower, upper;
    Control_08a953f8 *control;
    float unk_cc, unk_d0;
    float error, rawError, angle;
    int side, previousSide;
};
extern "C" void FUN_08a95014(AngleJoint_08a96d30 *);

extern "C" void FUN_08a96d30(AngleJoint_08a96d30 *joint, float step)
{
    const float tolerance = 0.00872664619f;
    FUN_08a95014(joint);
    float angle = joint->second->angle - joint->first->angle - joint->reference;
    joint->angle = angle;
    float limited = angle < joint->upper ? angle : joint->upper;
    limited = joint->lower < limited ? limited : joint->lower;
    joint->error = angle - limited;
    joint->rawError = joint->error;
    if (__builtin_fabsf(joint->error) > tolerance) {
        if (joint->first->unk_f0 == 1.0f)
            joint->first->flags |= 0x20;
        if (joint->second->unk_f0 == 1.0f)
            joint->second->flags |= 0x20;
    }
    if (joint->error > tolerance) {
        joint->side = 1;
        joint->error -= tolerance;
    } else if (joint->error < -tolerance) {
        joint->side = 0;
        joint->error += tolerance;
    } else {
        joint->error = 0;
        joint->unk_cc = 0;
    }
    if (joint->side != joint->previousSide)
        joint->unk_cc = 0;
    joint->previousSide = joint->side;
    FUN_08a0e664(joint->control, joint, step, joint->angle, joint->lower, joint->upper);
    joint->unk_d0 = 0;
}

// Remaining difference (68 words).
// The upper clamp branch and tolerance checks have a different block layout.
// Tested clamp helpers, local body pointers, order of error and side stores, and optimization profiles.
// near miss from lane ad1229-p02 (unreviewed)
