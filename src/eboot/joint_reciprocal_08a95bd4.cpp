/* LBPMATCH module=EBOOT.BIN start=0x08a95bd4 end=0x08a95c40 symbol=FUN_08a95bd4 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/joint_08a953f8.h"
extern "C" void FUN_08a0a128(Joint_08a953f8 *);

extern "C" void FUN_08a95bd4(Joint_08a953f8 *self)
{
    FUN_08a0a128(self);
    if (self->first->unk_18 + self->second->unk_18 > 0) {
        self->unk_74 = 0;
        self->unk_78 = 1.0f / (self->first->unk_18 + self->second->unk_18);
    }
}
