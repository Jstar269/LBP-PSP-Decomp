/* LBPMATCH module=EBOOT.BIN start=0x08a0b368 end=0x08a0b3cc symbol=FUN_08a0b368 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/body_joint_08a0a6f0.h"

extern "C" {
V4 FUN_08a0a650(const M4 *from, V4 point);
V4 FUN_0890abcc(const V4 *p);

void FUN_08a0b368(AnchorJoint *joint, const M4 *from, const M4 *to)
{
    V4 local = FUN_08a0a650(from, joint->anchor_a);
    V4 point = FUN_0890abcc(&local);
    joint->anchor_a = point2(VFPU(vhtfm4_q)(*to, point));
}
}
