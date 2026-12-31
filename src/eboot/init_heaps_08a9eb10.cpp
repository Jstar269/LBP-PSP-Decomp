/* LBPMATCH module=EBOOT.BIN start=0x08a9eb10 end=0x08a9ec34 symbol=FUN_08a9eb10 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; revised in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/heap_manager_08a9ecb8.h"

extern "C" int sceKernelCreateMutex(const char *, unsigned, int, void *);

extern "C" void FUN_08a9eb10(SystemMemory *manager)
{
    manager->result = 0;
    manager->mutex = 0xdeadbeef;
    manager->startup = 0;
    manager->extra = 0;
    manager->unk_10 = 0;
    manager->unk_14 = 0;
    manager->volatile_heap = 0;
    manager->unk_1c = 0;
    manager->mainStart = 0;
    manager->mainSize = 0;
    manager->smallStart = 0;
    manager->smallSize = 0;
    manager->extra_start = 0;
    manager->extra_size = 0;
    manager->extraCount = 0;
    manager->volatile_start = 0;
    manager->volatile_size = 0;
    manager->blockCount = 0;
    manager->blockBytes = 0;
    manager->blockKind = -1;
    manager->initialized = false;
    manager->unk_2e5 = false;
    manager->mainKind = 0;
    manager->otherKind = 0;
    manager->mainThread = 0;
    manager->at_exit = 0;
    manager->unk_cf8 = true;
    manager->depth = 0;
    for (int row = 0; row < 5; ++row) {
        manager->flags[row] = 0;
        for (int kind = 0; kind < 64; ++kind) {
            manager->usage[row][kind].size = 0;
            manager->usage[row][kind].count = 0;
        }
    }
    manager->mutex = sceKernelCreateMutex("MemoryInit", 512, 0, 0);
    manager->mainThread = sceKernelGetThreadId();
    if (!DAT_08bf85f8.initialized)
        FUN_08a9e844();
}
