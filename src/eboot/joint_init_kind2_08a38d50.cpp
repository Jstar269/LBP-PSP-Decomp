/* LBPMATCH module=EBOOT.BIN start=0x08a38d50 end=0x08a38dac symbol=FUN_08a38d50 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_08a0adf8.h"

extern "C" {
void FUN_08a38d50(AngleJoint *joint, Body_08a0febc *a, Body_08a0febc *b, bool c, V4 anchor_a, V4 anchor_b, float f)
{
    FUN_08a0ae2c(joint, a, b, c, 1, anchor_a, anchor_b, f);
    joint->ops = &DAT_08bca300;
    joint->unk_70 = VFPU(vzero_q)();
    joint->angle = 0.0f;
    joint->unk_b8 = 0.0f;
    joint->unk_bc = 0.0f;
    joint->kind = 2;
}
}
