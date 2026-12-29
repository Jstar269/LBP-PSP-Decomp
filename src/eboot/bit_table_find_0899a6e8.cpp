/* LBPMATCH module=EBOOT.BIN start=0x0899a6e8 end=0x0899a7a8 symbol=FUN_0899a6e8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/bit_table_0899a6e8.h"

extern "C" BitRecord *FUN_0899a6e8(BitTable *table, unsigned first, unsigned second)
{
    BitRecord key(first, second);
    BitRecord *begin = table->begin();
    return lowerBound(begin, begin + table->count, key);
}
