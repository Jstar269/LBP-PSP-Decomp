/* LBPMATCH module=EBOOT.BIN start=0x0899ab64 end=0x0899abe8 symbol=FUN_0899ab64 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/bit_table_0899a6e8.h"

/* How many of the first `count` bits are known and set. */
extern "C" int FUN_0899ab64(const BitRecord *record, int count)
{
    int found = 0;
    int i = count;
    for (int done = 0; done != count; ++done) {
        --i;
        bool set = record->bit(i);
        bool known = record->isKnown(i);
        if (set)
            found += known;
    }
    return found;
}
