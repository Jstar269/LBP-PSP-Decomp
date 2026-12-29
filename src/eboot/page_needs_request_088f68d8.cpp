/* LBPMATCH module=EBOOT.BIN start=0x088f68d8 end=0x088f6974 symbol=FUN_088f68d8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"

/* Whether a page has to ask the server before it may be left. */
extern "C" int FUN_088f68d8(Page_088f7950 *page)
{
    PageTarget_088f7950 *target = page->target;
    if (target->to == 0xffff && target->slot != 0xffff) {
        SelectionSlot *slot = &DAT_08beed14->slots[target->unk_0e];
        Entry_088d7e8c *entry = FUN_088dc4b4(DAT_08beed14);
        if (slot->unk_04 || slot->item || entry->kind == 3 || entry->kind == 4)
            return 1;
    }
    return 0;
}
