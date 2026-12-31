/* LBPMATCH module=EBOOT.BIN start=0x08a9de70 end=0x08a9df28 symbol=FUN_08a9de70 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; finished in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/heap_manager_08a9ecb8.h"

extern "C" int sceKernelFreeMemoryBlock(int);

extern "C" void FUN_08a9de70()
{
    SystemMemory &manager = DAT_08bf85f8;
    manager.unk_1c->setState(2);
    /* As in the volatile pool shutdown, retail iterates the 64 categories without reading them. */
    for (int kind = 0; kind < 64; ++kind)
        ;
    for (unsigned i = 0; i < manager.blockCount; ++i) {
        sceKernelFreeMemoryBlock(manager.blockId[i]);
        manager.blockId[i] = -1;
        manager.blockStart[i] = 0;
    }
    if (manager.unk_1c)
        manager.unk_1c->destroy();
    manager.unk_1c = 0;
}
