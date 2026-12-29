/* LBPMATCH module=EBOOT.BIN start=0x088db88c end=0x088db95c symbol=FUN_088db88c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_pages_088db88c.h"
extern "C" unsigned short FUN_088db550(SelectionManager *manager, int group, bool force);

inline bool placeItem(SelectionManager *manager, int slot, SelectionItem *item)
{
    if (slot != 0xffff && slot < manager->slot_count) {
        unsigned short index = slot;
        SelectionSlot *place = &manager->slots[index];
        place->item = item;
        item->slot = index;
        return true;
    }
    return false;
}

/* Puts an item into its own slot when that lies in the group, else into a free one. */
extern "C" bool FUN_088db88c(SelectionManager *self, int group, SelectionItem *item)
{
    unsigned slot = item->slot;
    if (slot == 0xffff || slot < self->group_starts[group].first
        || slot > (unsigned short)(self->group_starts[group].first + self->group_sizes[group] - 1)) {
        slot = FUN_088db550(self, group, false);
        if (slot == 0xffff)
            return false;
    }
    return placeItem(self, (unsigned short)slot, item);
}
