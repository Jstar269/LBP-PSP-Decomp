/* LBPMATCH module=EBOOT.BIN start=0x0899a7a8 end=0x0899a810 symbol=FUN_0899a7a8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/bit_table_0899a6e8.h"

/* The size of all bit sets of the table. */
extern "C" unsigned FUN_0899a7a8(BitTable *table)
{
    unsigned bytes = 0;
    for (unsigned i = 0; i < table->count; ++i)
        bytes += table->record(i)->byteCount();
    return bytes;
}
