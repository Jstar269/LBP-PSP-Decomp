/* LBPMATCH module=EBOOT.BIN start=0x089ed768 end=0x089ed79c symbol=FUN_089ed768 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/entry_tables_089ed734.h"

void *FUN_089ed768(int index)
{
    if (index >= 0 && index < DAT_08bf373c)
        return DAT_08bf3748[index];
    return 0;
}
