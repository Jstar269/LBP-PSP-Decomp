/* LBPMATCH module=EBOOT.BIN start=0x08a9da1c end=0x08a9db10 symbol=FUN_08a9da1c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/memory_pools_08a9da1c.h"

extern "C" void FUN_08a9da1c(void *block, Pool_08a9da1c *pool, int row)
{
    pool->v7(12);
    unsigned int tag = 0;
    pool->v14(&tag, block);
    int size = 0;
    pool->v15(&size, block);
    pool->v1(block, tag, 0, 0);
    Usage_08a9da1c &usage = DAT_08bf85f8.usage[row][((tag & 0xffff0000u) + 0x20000000u) >> 16];
    usage.count--;
    usage.size -= size;
}
