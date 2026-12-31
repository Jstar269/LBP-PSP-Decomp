/* LBPMATCH module=EBOOT.BIN start=0x08a765fc end=0x08a76634 symbol=FUN_08a765fc lang=c++ cc=gcc402x-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/linked_values_08a765fc.h"

extern ValueOwnerOps_08a765fc DAT_08bc8178;
extern "C" void FUN_08a9a0b8(ValueOwner_08a765fc *);

extern "C" void FUN_08a765fc(ValueOwner_08a765fc *self)
{
    self->ops = &DAT_08bc8178;
    ::operator delete(self->owned);
    FUN_08a9a0b8(self);
}
