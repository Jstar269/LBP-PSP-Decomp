/* LBPMATCH module=EBOOT.BIN start=0x08a0be40 end=0x08a0bf88 symbol=FUN_08a0be40 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: vectors copied through a helper with reference parameters (plain assignments: 16 words off in 0x08a0bf88); names and types await human review. */
#include "lbp/joint_08a0bf88.h"

extern "C" Joint_08bc30b0 *FUN_08a0be40(const Joint_08bc30b0 *self)
{
    Joint_08bc30b0 *joint = new Joint_08bc30b0;
    joint->copy(*self);
    return joint;
}
