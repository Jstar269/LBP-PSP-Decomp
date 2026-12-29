/* LBPMATCH module=EBOOT.BIN start=0x089ed734 end=0x089ed768 symbol=FUN_089ed734 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/entry_tables_089ed734.h"

struct TableEntry *FUN_089ed734(int index)
{
    if (index >= 0 && index < DAT_08bf3740)
        return DAT_08bf3744[index];
    return 0;
}
