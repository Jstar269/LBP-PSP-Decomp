/* LBPMATCH module=EBOOT.BIN start=0x08a9f1dc end=0x08a9f33c symbol=FUN_08a9f1dc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/system_memory_08a9dcd8.h"

struct HeapStorage_08a9f1dc : SystemHeap { char unk_04[792]; };
extern "C" {
    int FUN_08baa88c(int, void **start, unsigned *size);        /* sceKernelVolatileMemTryLock */
    int FUN_08baa11c(unsigned microseconds);                    /* sceKernelDelayThread */
    HeapStorage_08a9f1dc *FUN_08abf8ac(unsigned size);
    void FUN_08aba7b8(SystemHeap *made, void *owner, void *start, unsigned size);
    void *FUN_08a9f058(unsigned size, unsigned alignment, const char *file, int line);
}

/* Takes the volatile memory, as soon as the system gives it, as a heap, and makes the extra heap. */
extern "C" void FUN_08a9f1dc(void)
{
    FUN_08baa244(DAT_08bf85f8.mutex, 1, 0);
    while (FUN_08baa88c(0, &DAT_08bf85f8.volatile_start, &DAT_08bf85f8.volatile_size) != 0)
        FUN_08baa11c(1000);

    SystemHeap *heap = FUN_08abf8ac(sizeof(HeapStorage_08a9f1dc));
    FUN_08aba7b8(heap, 0, DAT_08bf85f8.volatile_start, DAT_08bf85f8.volatile_size);
    DAT_08bf85f8.volatile_heap = heap;
    heap->setOption(16, 1);
    DAT_08bf85f8.volatile_heap->setState(1);

    DAT_08bf85f8.extra_start = FUN_08a9f058(DAT_08bf85f8.extra_size, 16, 0, 0);
    heap = FUN_08abf8ac(sizeof(HeapStorage_08a9f1dc));
    FUN_08aba7b8(heap, 0, DAT_08bf85f8.extra_start, DAT_08bf85f8.extra_size);
    DAT_08bf85f8.extra = heap;
    heap->setOption(16, 1);
    heap->setOption(7, 1);
    heap->setOption(8, 1);
    DAT_08bf85f8.extra->setState(1);
    FUN_08baa1e4(DAT_08bf85f8.mutex, 1);
}
