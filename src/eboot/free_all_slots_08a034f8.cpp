/* LBPMATCH module=EBOOT.BIN start=0x08a034f8 end=0x08a03604 symbol=FUN_08a034f8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/slot_pool_08a034f8.h"

extern "C" void FUN_08a034f8(Ranged *self)
{
    self->slots.freeAll();
}
