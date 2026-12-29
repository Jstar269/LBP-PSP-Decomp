/* LBPMATCH module=EBOOT.BIN start=0x088d68c0 end=0x088d6938 symbol=FUN_088d68c0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_items_088d2940.h"
extern "C" void FUN_088d68c0(SelectionItem *self)
{
    if ((self->flags & 0x20) || self->id != 0xffff) {
        self->flags &= ~0x20;
        self->id = 0xffff;
        self->changed();
    }
}
