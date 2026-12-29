/* LBPMATCH module=EBOOT.BIN start=0x088d650c end=0x088d6584 symbol=FUN_088d650c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the switch goes through bitIf(), which puts the "set" arm behind the end. */
#include "lbp/selection_items_088d2940.h"
extern "C" void FUN_088d650c(SelectionItem *self, bool on)
{
    if (((self->flags & 0x400) != 0) != on) {
        if (bitIf(on, 0x400))
            self->flags |= 0x400;
        else
            self->flags &= ~0x400;
        self->changed();
    }
}
