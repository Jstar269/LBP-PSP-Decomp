/* LBPMATCH module=EBOOT.BIN start=0x08a9dcd8 end=0x08a9de28 symbol=FUN_08a9dcd8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/system_memory_08a9dcd8.h"

extern "C" {
    int FUN_08baa0b4(const char *name, int type, unsigned size, void *address);     /* sceKernelAllocMemoryBlock */
    int FUN_08baa0d4(int block, void **start);                                      /* sceKernelGetMemoryBlockAddr */
    unsigned FUN_08baa0ac();                                                        /* sceKernelTotalFreeMemSize */
    unsigned FUN_08baa0cc();                                                        /* sceKernelMaxFreeMemSize */
}

inline void addTo(SystemHeap *heap, int &index, void *start, unsigned size) { heap->addRange(index, start, size, 0); ++index; }
inline void addTaken(unsigned &to, unsigned n) { to += n; }
inline void noteBlock(int block, void *start, unsigned size)
{
        SystemMemory &memory = DAT_08bf85f8;
        if (memory.block_count < 32) {
            unsigned at = memory.block_count++;
            memory.block_id[at] = block;
            memory.block_start[at] = start;
            memory.block_size[at] = size;
        }
}
/* Gives a heap this much system memory in as few blocks as it takes, and leaves the reserve to the system. */
extern "C" unsigned FUN_08a9dcd8(SystemHeap *heap, unsigned wanted, unsigned reserve)
{
    DAT_08bf85f8.block_count = 0;
    unsigned taken = 0;
    int index = 0;
    unsigned size = wanted;
    while (taken < wanted && reserve < FUN_08baa0ac() && size != 0) {
        if (FUN_08baa0cc() < size) {
            size -= 8192;
            continue;
        }
        int block = FUN_08baa0b4("Special Heap", 0, size, 0);
        if (block > 0) {
            void *start;
            FUN_08baa0d4(block, &start);
            SystemMemory &memory = DAT_08bf85f8;
            if (memory.block_count < 32) {
                unsigned at = memory.block_count++;
                memory.block_id[at] = block;
                memory.block_start[at] = start;
                memory.block_size[at] = size;
            }
            taken += size;
            heap->addRange(index++, start, size, 0);
            size = wanted - taken;
        } else
            size -= 8192;
    }
    return taken;
}
// near miss: 3 words: the addition to taken stands before the load of the method (retail) or behind the arguments (ours).
// Ruled out: the addition inside the argument list, in a helper, through a second variable; the index increased after the call (9 words).
// near miss from lane ad1227-m20 (unreviewed)
