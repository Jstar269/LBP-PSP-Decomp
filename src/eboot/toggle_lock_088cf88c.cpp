/* LBPMATCH module=EBOOT.BIN start=0x088cf88c end=0x088cf978 symbol=FUN_088cf88c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_view_088dd200.h"
#include "lbp/selection_items_088d2940.h"

extern "C" void FUN_088d411c(SelectionItem *, bool on);

/* Turns flag 0x10 of the current item over, and the light of its object with it. */
extern "C" void FUN_088cf88c()
{
    SelectionSlot *slot = DAT_08beed14->slot(DAT_08beed14->index);
    if (slot && slot->item) {
        bool on = (slot->item->flags & 0x10) != 0;
        FUN_088d411c(slot->item, !on);
        slot->view->marks->assign(slot->view->unk_138, !on);
    }
}
