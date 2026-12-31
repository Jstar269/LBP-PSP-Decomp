#ifndef LBP_HEAP_MANAGER_08A9ECB8_H
#define LBP_HEAP_MANAGER_08A9ECB8_H
/* Memory manager with all five rows of allocation statistics and the thread-specific categories. */
#include "lbp/system_heaps.h"

extern "C" {
    int sceKernelLockMutex(int, int, unsigned *);
    int sceKernelUnlockMutex(int, int);
    int sceKernelGetThreadId();
    void FUN_08a9e844();
    void FUN_089f7f74(const char *, unsigned, int);
}

inline int SystemMemory::category() const
{
    int thread = sceKernelGetThreadId();
    int kind = otherKind;
    if (thread == mainThread)
        kind = mainKind;
    return kind;
}

inline void SystemMemory::record(Pool_08a9da1c *pool, void *block, int row, int kind)
{
    unsigned tag;
    int bytes;
    pool->v14(&tag, block);
    pool->v15(&bytes, block);
    Usage_08a9da1c &entry = usage[row][kind];
    ++entry.count;
    entry.size += bytes;
}
#endif
