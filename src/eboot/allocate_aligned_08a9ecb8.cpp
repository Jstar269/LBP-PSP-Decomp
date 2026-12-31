/* LBPMATCH module=EBOOT.BIN start=0x08a9ecb8 end=0x08a9f040 symbol=FUN_08a9ecb8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; revised in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/heap_manager_08a9ecb8.h"

extern "C" void *FUN_08a9ecb8(unsigned size, unsigned alignment, const char *file, int line)
{
    void *block = 0;
    if (!size)
        return 0;
    SystemMemory &manager = DAT_08bf85f8;
    if (!manager.initialized)
        FUN_08a9e844();
    sceKernelLockMutex(manager.mutex, 1, 0);
    int kind = manager.category();
    unsigned tag = 0xe0000000u + (kind << 16);
    unsigned power = (31 - __builtin_clz(alignment)) & 31;
    if (manager.blockKind == kind) {
        block = manager.unk_1c->allocate(size, tag | manager.flags[4] | 4, file, line);
        if (block)
            manager.record(manager.unk_1c, block, 4, kind);
    }
    if (!block && size < 1024) {
        block = manager.unk_14->allocate(size, power | tag | manager.flags[0], file, line);
        if (block)
            manager.record(manager.unk_14, block, 0, kind);
    }
    if (!block) {
        block = manager.unk_10->allocate(size, power | tag | manager.flags[1], file, line);
        if (block)
            manager.record(manager.unk_10, block, 1, kind);
    }
    if (!block) {
        block = manager.unk_14->allocate(size, power | tag | manager.flags[0], file, line);
        if (block)
            manager.record(manager.unk_14, block, 0, kind);
    }
    if (!block && manager.extra) {
        block = manager.extra->allocate(size, power | tag | manager.flags[3], file, line);
        ++manager.extraCount;
        if (block)
            manager.record(manager.extra, block, 3, kind);
    }
    if (!block) {
        FUN_089f7f74("Out of memory error", 255, 0);
        FUN_089f7f74("Out of memory error", 255, 1);
    }
    sceKernelUnlockMutex(manager.mutex, 1);
    return block;
}
