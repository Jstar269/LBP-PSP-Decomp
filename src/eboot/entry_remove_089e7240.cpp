/* LBPMATCH module=EBOOT.BIN start=0x089e7240 end=0x089e7354 symbol=FUN_089e7240 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_lists_089e7130.h"

/* Removes an entry from a list, clears its mark and saves the list. */
extern "C" void FUN_089e7240(ItemLists *lists, int kind, int index)
{
    if (!lists->slots[kind].list)
        return;
    int number = FUN_089e68b4(kind, lists->slots[kind].list->entries[index].name);
    lists->present[kind].clear(number);
    FUN_0898d8b4(lists->slots[kind].list, index);
    saveList(lists, kind);
}
