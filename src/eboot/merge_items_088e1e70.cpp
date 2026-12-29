/* LBPMATCH module=EBOOT.BIN start=0x088e1e70 end=0x088e1f24 symbol=FUN_088e1e70 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_order_088e1dc4.h"
extern "C" void FUN_088e1e70(MergeList<SelectionItem> *self, MergeList<SelectionItem> *other, ItemOrder order)
{
    self->merge(*other, order);
}
