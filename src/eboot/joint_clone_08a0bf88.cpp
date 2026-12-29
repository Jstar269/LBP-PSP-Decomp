/* LBPMATCH module=EBOOT.BIN start=0x08a0bf88 end=0x08a0c088 symbol=FUN_08a0bf88 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: vectors copied through a helper with reference parameters (plain assignments: 16 words off in 0x08a0bf88); names and types await human review. */
#include "lbp/joint_08a0bf88.h"

extern "C" Joint_08bc3148 *FUN_08a0bf88(const Joint_08bc3148 *self)
{
    Joint_08bc3148 *joint = new Joint_08bc3148;
    joint->copy(*self);
    return joint;
}
