/* LBPMATCH module=EBOOT.BIN start=0x089ed79c end=0x089ed7f0 symbol=FUN_089ed79c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/entry_tables_089ed734.h"

int FUN_089ed79c(void *entry)
{
    int i;
    for (i = 0; i < DAT_08bf373c; ++i)
        if (DAT_08bf3748[i] == entry)
            return i;
    return -1;
}
