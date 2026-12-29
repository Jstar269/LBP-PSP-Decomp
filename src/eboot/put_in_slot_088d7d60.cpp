/* LBPMATCH module=EBOOT.BIN start=0x088d7d60 end=0x088d7db0 symbol=FUN_088d7d60 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/selection_items_088d2940.h"
inline bool putInSlot(SelectionManager *self, SelectionItem *item, int index)
{
    if (index != 0xffff && index < self->slot_count) {
        unsigned short at = index;
        self->slots[at].item = item;
        item->slot = at;
        return true;
    }
    return false;
}
extern "C" bool FUN_088d7d60(SelectionManager *self, SelectionItem *item, unsigned short index)
{
    return putInSlot(self, item, index);
}
