/* LBPMATCH module=EBOOT.BIN start=0x089ed90c end=0x089ed98c symbol=FUN_089ed90c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/entry_tables_089ed734.h"

static inline struct TablePack *packOf(int index)
{
    struct TablePack *pack;
    int end = 0;
    for (pack = DAT_08bf374c; pack; pack = pack->next) {
        end += pack->info->count;
        if (index < end)
            return pack;
    }
    return 0;
}

void FUN_089ed90c(int index, int *entry, int *base)
{
    *entry = DAT_08bf3744[index]->unk_04;
    *base = packOf(index)->unk_60;
}
