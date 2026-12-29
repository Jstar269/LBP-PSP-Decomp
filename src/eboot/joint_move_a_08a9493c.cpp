/* LBPMATCH module=EBOOT.BIN start=0x08a9493c end=0x08a949ac symbol=FUN_08a9493c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/body_joint_08a0a6f0.h"

extern "C" {
void FUN_08a0b368(AnchorJoint *joint, const M4 *from, const M4 *to);
float FUN_08805198(const M4 *m);

void FUN_08a9493c(AnchorJoint *joint, const M4 *from, const M4 *to)
{
    FUN_08a0b368(joint, from, to);
    float angle = FUN_08805198(to);
    angle -= FUN_08805198(from);
    joint->unk_70 = VFPU(vzero_q)();
    joint->angle -= angle;
}
}
