/* LBPMATCH module=EBOOT.BIN start=0x08a0c088 end=0x08a0c1a0 symbol=FUN_08a0c088 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: vectors copied through helpers with reference parameters (plain assignments: 31 words off); names and types await human review. */
#include "lbp/joint_08a0bf88.h"

extern "C" void FUN_08a0c088(Joint_08bc30b0 *self, const Joint_08bc30b0 *other)
{
    self->copy(*other);
}
