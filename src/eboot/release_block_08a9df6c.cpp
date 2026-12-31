/* LBPMATCH module=EBOOT.BIN start=0x08a9df6c end=0x08a9e0c4 symbol=FUN_08a9df6c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; revised in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/heap_manager_08a9ecb8.h"

extern "C" void FUN_08a9da1c(void *, Pool_08a9da1c *, int);

static inline bool inBlockPool(void *block)
{
    if (!DAT_08bf85f8.unk_1c)
        return false;
    for (unsigned i = 0; i < DAT_08bf85f8.blockCount; ++i) {
        unsigned char *start = DAT_08bf85f8.blockStart[i];
        if (block >= start && block < start + DAT_08bf85f8.blockBytes)
            return true;
    }
    return false;
}

extern "C" void FUN_08a9df6c(void *block)
{
    if (!block)
        return;
    SystemMemory &manager = DAT_08bf85f8;
    sceKernelLockMutex(manager.mutex, 1, 0);
    if (block >= manager.smallStart && block < manager.smallStart + manager.smallSize) {
        FUN_08a9da1c(block, manager.unk_14, 0);
    } else if (manager.extra && block >= manager.extra_start && block < static_cast<unsigned char *>(manager.extra_start) + manager.extra_size) {
        FUN_08a9da1c(block, manager.extra, 3);
        --manager.extraCount;
    } else {
        if (inBlockPool(block))
            FUN_08a9da1c(block, manager.unk_1c, 4);
        else
            FUN_08a9da1c(block, manager.unk_10, 1);
    }
    sceKernelUnlockMutex(manager.mutex, 1);
}
