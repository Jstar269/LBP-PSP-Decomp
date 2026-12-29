/* LBPMATCH module=EBOOT.BIN start=0x08a694e4 end=0x08a69538 symbol=FUN_08a694e4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/item_range_08a69114.h"
extern ItemRange_08a69114 *DAT_08bf70d0;
extern "C" ItemIterator_08a69114 FUN_08a69174(ItemRange_08a69114 *, ItemIterator_08a69114);

extern "C" void FUN_08a694e4()
{
    ItemRange_08a69114 *items = DAT_08bf70d0;
    for (ItemIterator_08a69114 it = items->begin(); it != items->end(); )
        it = FUN_08a69174(items, it);
}
