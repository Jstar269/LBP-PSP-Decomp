/* LBPMATCH module=EBOOT.BIN start=0x088d6674 end=0x088d6780 symbol=FUN_088d6674 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"

extern void *DAT_08bedb74;
extern "C" void FUN_08842a24(void *entries, SelectionItem *item, int);

/* Brings up to date what the bits of `what` name, and marks the item as changed. */
extern "C" void FUN_088d6674(SelectionItem *item, unsigned what)
{
    if (what & 1) {
        item->unk_78 = item->level;
        if (item->hasLiveData()) {
            item->flags |= 0x800000;
            FUN_08842a24(DAT_08bedb74, item, 0);
        }
    }
    if (!item->hasLiveData()) {
        if (what & 2)
            item->unk_8f = item->unk_8e;
        if (what & 4)
            item->unk_14 = 0;
        item->changed();
    }
}
