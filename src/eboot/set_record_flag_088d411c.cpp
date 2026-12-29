/* LBPMATCH module=EBOOT.BIN start=0x088d411c end=0x088d4164 symbol=FUN_088d411c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the switch goes through bitIf(), which puts the "set" arm behind the end. */
#include "lbp/current_selection.h"
#include "lbp/selection_items_088d2940.h"
extern "C" void FUN_088cd5d4(void *owner, SelectionItem *record, bool on);
extern "C" void FUN_088d411c(SelectionItem *self, bool on)
{
    if (((self->flags & 0x10) != 0) != on) {
        if (bitIf(on, 0x10))
            self->flags |= 0x10;
        else
            self->flags &= ~0x10;
        FUN_088cd5d4(DAT_08beed14->unk_1c4, self, on);
    }
}
