/* LBPMATCH module=EBOOT.BIN start=0x089e7130 end=0x089e7240 symbol=FUN_089e7130 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_lists_089e7130.h"

/* Adds an entry to a list, marks its number as present and saves the list. */
extern "C" void FUN_089e7130(ItemLists *lists, int kind, const NamedEntry_089e7130 *entry)
{
    if (!lists->slots[kind].list)
        return;
    int number = FUN_089e68b4(kind, entry->name);
    lists->present[kind].set(number);
    FUN_0898d850(lists->slots[kind].list, entry->a, entry->b, entry->c, entry->name);
    saveList(lists, kind);
}
