/* LBPMATCH module=EBOOT.BIN start=0x08a0a688 end=0x08a0a6bc symbol=FUN_08a0a688 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_08a0adf8.h"

extern "C" {
V4 FUN_08a0a650(const M4 *m, V4 v);

void FUN_08a0a688(Joint *joint)
{
    joint->anchor_b = FUN_08a0a650(&joint->second_body->matrix.m, joint->anchor_b);
}
}
