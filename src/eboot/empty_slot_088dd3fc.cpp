/* LBPMATCH module=EBOOT.BIN start=0x088dd3fc end=0x088dd588 symbol=FUN_088dd3fc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/resource_slot.h"
#include "lbp/selection_items_088d2940.h"

extern "C" {
    void FUN_088d9d44(SelectionManager *, SelectionItem *);
    void FUN_088dd200(SelectionManager *, unsigned short index);
}

extern "C" void FUN_088dd3fc(SelectionManager *self, unsigned short index, bool destroy)
{
    SelectionSlot *slot = self->slot_at(index);
    SelectionItem *item = slot->item;
    if (item) {
        if (destroy) {
            FUN_088d9d44(self, item);
        } else if (item->kind == 1) {
            item->slot = 0xffff;
            dropResource(&item->resource.ptr);
        }
    }
    if (slot->unk_04 && destroy)
        self->profiles.remove(slot->unk_04);
    slot->item = 0;
    slot->unk_04 = 0;
    FUN_088dd200(self, index);
}
