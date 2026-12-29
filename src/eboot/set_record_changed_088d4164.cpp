/* LBPMATCH module=EBOOT.BIN start=0x088d4164 end=0x088d41c8 symbol=FUN_088d4164 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_items_088d2940.h"
extern "C" void FUN_088d4164(SelectionItem *self, bool changed)
{
    if (self->hasLiveData()) {
        if (changed)
            DAT_08beecb2 = true;
    } else if (self->kind != 2) {
        if (!changed)
            self->flags &= ~0x8000;
        else
            self->flags |= 0x8000;
    }
}
