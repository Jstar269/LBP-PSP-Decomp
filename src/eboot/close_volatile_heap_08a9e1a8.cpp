/* LBPMATCH module=EBOOT.BIN start=0x08a9e1a8 end=0x08a9e2a0 symbol=FUN_08a9e1a8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/system_memory_08a9dcd8.h"

extern "C" {
    void FUN_08a9e11c(void *start);
    int FUN_08baa894(int);                      /* sceKernelVolatileMemUnlock */
}

inline void deleteHeap(SystemHeap *&heap)
{
    if (heap)
        heap->destroy();
    heap = 0;
}

/* Closes the heap in the volatile memory and the extra one, and gives the volatile memory back. */
extern "C" void FUN_08a9e1a8(void)
{
    FUN_08baa244(DAT_08bf85f8.mutex, 1, 0);
    /* Retail counts through the records here and does nothing with them. */
    for (int i = 0; i < 64; ++i)
        ;
    DAT_08bf85f8.extra->setState(2);
    FUN_08a9e11c(DAT_08bf85f8.extra_start);
    DAT_08bf85f8.extra_start = 0;
    deleteHeap(DAT_08bf85f8.extra);
    DAT_08bf85f8.volatile_heap->setState(2);
    deleteHeap(DAT_08bf85f8.volatile_heap);
    for (int i = 0; i < 64; ++i) {
        DAT_08bf85f8.records[i].unk_04 = 0;
        DAT_08bf85f8.records[i].unk_00 = 0;
    }
    FUN_08baa894(0);
    FUN_08baa1e4(DAT_08bf85f8.mutex, 1);
}
