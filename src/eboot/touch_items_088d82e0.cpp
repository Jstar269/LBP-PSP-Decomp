/* LBPMATCH module=EBOOT.BIN start=0x088d82e0 end=0x088d8388 symbol=FUN_088d82e0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the address of the slot is tested for null, as the game does; exact match verified; names and types await human review. */
#include "lbp/selection_manager.h"
extern "C" void FUN_088d68c0(SelectionItem *);
extern "C" void FUN_088d82e0(SelectionManager *self, const SelectionItem *source)
{
    if (!source)
        return;
    int key = source->id;
    unsigned short first = self->group_starts[1].first;
    unsigned short i = first;
    unsigned short last = first + self->group_sizes[1] - 1;
    for (; i <= last; i++) {
        SelectionSlot *slot = &self->slots[i];
        if (slot) {
            SelectionItem *item = slot->item;
            if (item && item->id == key)
                FUN_088d68c0(item);
        }
    }
}
