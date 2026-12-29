/* LBPMATCH module=EBOOT.BIN start=0x088d6494 end=0x088d650c symbol=FUN_088d6494 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the switch goes through bitIf(), which puts the "set" arm behind the end. */
#include "lbp/selection_items_088d2940.h"
extern "C" void FUN_088d6494(SelectionItem *self, bool on)
{
    if (((self->flags & 0x800) != 0) != on) {
        if (bitIf(on, 0x800))
            self->flags |= 0x800;
        else
            self->flags &= ~0x800;
        self->changed();
    }
}
