/* LBPMATCH module=EBOOT.BIN start=0x08a1b6f8 end=0x08a1b720 symbol=FUN_08a1b6f8 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/record_table_08bf5cac.h"

void FUN_08a1b6f8(int index, float x, float y, float z)
{
    struct Record_08bf5cac *record = &DAT_08bf5cac[index];
    record->unk_34[0] = x;
    record->unk_34[1] = y;
    record->unk_34[2] = z;
}
