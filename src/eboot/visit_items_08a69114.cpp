/* LBPMATCH module=EBOOT.BIN start=0x08a69114 end=0x08a69174 symbol=FUN_08a69114 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/item_range_08a69114.h"
extern "C" void FUN_08a68df4(Item_08a69114 *, unsigned char);

extern "C" void FUN_08a69114(ItemRange_08a69114 *items, unsigned char flag)
{
    for (ItemIterator_08a69114 it = items->begin(); it != items->end(); ++it)
        FUN_08a68df4(*it, flag);
}
