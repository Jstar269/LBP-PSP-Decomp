/* LBPMATCH module=EBOOT.BIN start=0x088d3560 end=0x088d35bc symbol=FUN_088d3560 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_items_088d2940.h"
inline int isMarked(const SelectionItem *self) { return self->kind != 2 && (self->flags & 0x8000); }
extern "C" int FUN_088d3560(SelectionItem *self)
{
    if (self->hasLiveData())
        return DAT_08beecb2;
    return isMarked(self);
}
