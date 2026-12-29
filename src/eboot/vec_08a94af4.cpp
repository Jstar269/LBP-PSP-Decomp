/* LBPMATCH module=EBOOT.BIN start=0x08a94af4 end=0x08a94b04 symbol=FUN_08a94af4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/pair_object_08a94af4.h"

extern "C" void FUN_08a09530(PairObject_08a94af4 *self, V4 a, V4 b, V4 c);

extern "C" void FUN_08a94af4(PairObject_08a94af4 *self)
{
    FUN_08a09530(self, self->unk_70, self->unk_30, self->unk_40);
}
