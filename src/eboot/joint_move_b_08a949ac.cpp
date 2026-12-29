/* LBPMATCH module=EBOOT.BIN start=0x08a949ac end=0x08a94a1c symbol=FUN_08a949ac lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/body_joint_08a0a6f0.h"

extern "C" {
void FUN_08a0a6f0(AnchorJoint *joint, const M4 *from, const M4 *to);
float FUN_08805198(const M4 *m);

void FUN_08a949ac(AnchorJoint *joint, const M4 *from, const M4 *to)
{
    FUN_08a0a6f0(joint, from, to);
    float angle = FUN_08805198(to);
    angle -= FUN_08805198(from);
    joint->unk_70 = VFPU(vzero_q)();
    joint->angle += angle;
}
}
