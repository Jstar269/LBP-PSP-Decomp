/* LBPMATCH module=EBOOT.BIN start=0x088d2940 end=0x088d29d0 symbol=FUN_088d2940 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_items_088d2940.h"
/* The memory of the current item. */
extern char DAT_08bee7b4[sizeof(StoredItem)];
extern "C" SelectionItem *DAT_08beecb4;

extern "C" void FUN_088d2940(const SelectionItem *item)
{
    if (item->hasLiveData())
        DAT_08beecb4 = new (DAT_08bee7b4) LiveItem(*static_cast<const LiveItem *>(item));
    else
        DAT_08beecb4 = new (DAT_08bee7b4) StoredItem(*item, item->kind);
    DAT_08beecb4->count = 0;
    DAT_08beecb4->capacity = 0;
}
