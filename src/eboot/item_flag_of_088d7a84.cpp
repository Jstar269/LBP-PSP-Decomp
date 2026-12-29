/* LBPMATCH module=EBOOT.BIN start=0x088d7a84 end=0x088d7ad0 symbol=FUN_088d7a84 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/selection_items_088d2940.h"
inline bool flagOf(ElementUse<StoredItem> *items, unsigned id)
{
    for (unsigned i = 0; i < items->count; i++) {
        SelectionItem *item = items->items[i];
        if (item->key.unk_04 == id)
            return (item->flags & 0x800) != 0;
    }
    return true;
}
extern "C" bool FUN_088d7a84(SelectionManager *self, unsigned id)
{
    return flagOf(&self->stored, id);
}
