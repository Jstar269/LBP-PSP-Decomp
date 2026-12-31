/* LBPMATCH module=EBOOT.BIN start=0x08a9e3e4 end=0x08a9e4a4 symbol=FUN_08a9e3e4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; revised in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/heap_manager_08a9ecb8.h"

struct BlockHeap_08a9e3e4 : Pool_08a9da1c { char pad_04[820]; };

extern "C" {
    BlockHeap_08a9e3e4 *FUN_08abf8ac(unsigned);
    void FUN_08aba94c(BlockHeap_08a9e3e4 *, void *, void *, unsigned, int);
    void FUN_08a9dcd8(Pool_08a9da1c *, unsigned, unsigned);
}

extern "C" void FUN_08a9e3e4()
{
    BlockHeap_08a9e3e4 *pool = FUN_08abf8ac(sizeof(BlockHeap_08a9e3e4));
    FUN_08aba94c(pool, 0, 0, 0, 0);
    DAT_08bf85f8.unk_1c = pool;
    pool->setOption(16, 1);
    pool->setOption(7, 1);
    pool->setOption(8, 1);
    FUN_08a9dcd8(DAT_08bf85f8.unk_1c, DAT_08bf85f8.blockBytes, 0x64000);
    DAT_08bf85f8.unk_1c->setState(1);
}
