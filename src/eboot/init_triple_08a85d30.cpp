/* LBPMATCH module=EBOOT.BIN start=0x08a85d30 end=0x08a85da0 symbol=FUN_08a85d30 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/triple_owner_08a85cc0.h"

extern "C" void FUN_08a85d30(TripleOwner_08a85cc0 *self, int arg, const Triple_08a85cc0 &value, int mode)
{
    FUN_08a6b124(self, arg, 0, 0, mode);
    self->vtable = DAT_08bc8ce8;
    self->value = value;
    self->unk_258 = false;
    self->unk_25c = 1.0f;
}
