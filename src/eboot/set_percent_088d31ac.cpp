/* LBPMATCH module=EBOOT.BIN start=0x088d31ac end=0x088d31f0 symbol=FUN_088d31ac lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_items_088d2940.h"
extern "C" void FUN_088d31ac(SelectionItem *self, float percent)
{
    self->capacity = 100;
    self->count = (unsigned)percent;
}
