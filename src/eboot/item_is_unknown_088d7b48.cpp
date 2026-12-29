/* LBPMATCH module=EBOOT.BIN start=0x088d7b48 end=0x088d7b98 symbol=FUN_088d7b48 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/selection_items_088d2940.h"
extern "C" bool FUN_088d7b48(SelectionManager *self, SelectionItem *item)
{
    if (item) {
        ElementUse<StoredItem> *items = &self->stored;
        unsigned id = item->key.unk_04;
        for (unsigned i = 0; i < items->count; i++)
            if (items->items[i]->key.unk_04 == id)
                return false;
    }
    return true;
}
