/* LBPMATCH module=EBOOT.BIN start=0x08a93cc4 end=0x08a93d10 symbol=FUN_08a93cc4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_08a0adf8.h"

extern "C" {
void FUN_08a09db4(void *);

void FUN_08a93cc4(PositionJoint *joint)
{
    FUN_08a09db4(joint);
    Body_08a0febc *body = joint->second_body;
    joint->position = point2(body->matrix.r[3]);
    joint->angle = body->angle;
    body->velocity = VFPU(vzero_q)();
    body->spin = 0.0f;
}
}
