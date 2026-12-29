/* LBPMATCH module=EBOOT.BIN start=0x08a9dbec end=0x08a9dcd8 symbol=FUN_08a9dbec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/memory_pools_08a9da1c.h"

static inline int queryPool(Pool_08a9da1c *pool)
{
    return pool->v13(15, 0xffff0000u);
}

extern "C" void FUN_08a9dbec(int *second, int *first, int *third, int *fourth)
{
    *first = queryPool(DAT_08bf85f8.unk_14);
    *second = queryPool(DAT_08bf85f8.unk_10);
    *third = 0;
    if (DAT_08bf85f8.unk_0c)
        *third = queryPool(DAT_08bf85f8.unk_0c);
    *fourth = 0;
    if (DAT_08bf85f8.unk_1c)
        *fourth = queryPool(DAT_08bf85f8.unk_1c);
}
