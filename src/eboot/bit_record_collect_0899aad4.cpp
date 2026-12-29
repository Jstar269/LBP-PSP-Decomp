/* LBPMATCH module=EBOOT.BIN start=0x0899aad4 end=0x0899ab64 symbol=FUN_0899aad4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/bit_table_0899a6e8.h"

/* Lists the bits that are known and set. */
extern "C" void FUN_0899aad4(const BitRecord *record, short *out)
{
    for (int i = 0; i < record->count; ++i) {
        bool set = record->bit(i);
        bool known = record->isKnown(i);
        if (set && known)
            *out++ = i;
    }
}
