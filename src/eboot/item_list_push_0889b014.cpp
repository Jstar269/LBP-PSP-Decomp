/* LBPMATCH module=EBOOT.BIN start=0x0889b014 end=0x0889b068 symbol=FUN_0889b014 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_list_0889b014.h"

extern "C" void FUN_0889b014(ItemList_0889b014 *list, Item_0889b014 *item, const char *name)
{
    item->name = name;
    list->push_back(item);
}
