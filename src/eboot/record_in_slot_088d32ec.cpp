/* LBPMATCH module=EBOOT.BIN start=0x088d32ec end=0x088d3344 symbol=FUN_088d32ec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/selection_items_088d2940.h"
extern "C" bool FUN_088d32ec(SelectionItem *self)
{
    if (self->slot != 0xffff) {
        SelectionSlot *slot = DAT_08beed14->slot(self->slot);
        return slot && slot->item == self;
    }
    return false;
}
