/* LBPMATCH module=EBOOT.BIN start=0x088d5f9c end=0x088d6494 symbol=FUN_088d5f9c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6); exact match verified; names and types await human review. */
/* Turns selection flags of an item on, or all of them off, and keeps the indicator bits of its panel in step. */
#include "lbp/selection_view_088dd200.h"

inline SelectionSlot *slotAt(int index) { return index == 0xffff ? 0 : DAT_08beed14->slot_at(index); }

/* The view that shows an item, if its slot still holds it. */
inline SelectionView *viewOf(const SelectionItem *item)
{
    SelectionSlot *held = slotAt(item->slot);
    return held && held->item == item ? held->view : 0;
}

extern "C" void FUN_088cd5d4(void *owner, SelectionItem *item, bool on);

extern "C" void FUN_088d5f9c(SelectionItem *item, bool on, unsigned flags)
{
    if (on) {
        if (item->flags & flags)
            return;
        SelectionView *panel = viewOf(item);
        if (panel) {
            panel->selected = true;
            panel->marks->clear(panel->unk_138);
            panel->marks->clear(panel->unk_134);
            panel->marks->clear(panel->full);
            panel->marks->clear(panel->unk_130);
        }
        if (item->flags & 0x10) {
            item->flags &= ~0x10;
            FUN_088cd5d4(DAT_08beed14->unk_1c4, item, false);
        }
        unsigned added = flags & 0x4000 ? flags | 0x2000 : flags;
        if (added & 0x2000)
            added |= 0x1000;
        item->flags |= added;
        item->changed();
    } else {
        if (!(item->flags & 0x7c0))
            return;
        SelectionView *panel = viewOf(item);
        if (panel) {
            panel->selected = false;
            if (item->kind) {
                panel->marks->assign(panel->unk_138, item->flags & 0x10);
                panel->marks->assign(panel->unk_134, item->flags & 0x2000);
                panel->marks->assign(panel->unk_130, item->flags & 0x4000);
                bool full = item->capacity && item->count == item->capacity;
                panel->marks->assign(panel->full, full);
            }
        }
        item->flags &= ~0x3c0;
        item->changed();
    }
}
