/* LBPMATCH module=EBOOT.BIN start=0x088d7ad0 end=0x088d7b48 symbol=FUN_088d7ad0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_items_088d2940.h"
extern "C" void FUN_088d5b38(StoredItem *, void *, bool);
extern "C" unsigned FUN_088d7ad0(SelectionManager *self, int id, void *ranks)
{
    ElementUse<StoredItem> *use = &self->stored;
    for (unsigned i = 0; i < use->count; i++) {
        StoredItem *item = use->items[i];
        if (item->key.unk_04 == id) {
            if (ranks)
                FUN_088d5b38(item, ranks, true);
            return item->level;
        }
    }
    return 0;
}
