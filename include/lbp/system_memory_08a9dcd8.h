#ifndef LBP_SYSTEM_MEMORY_08A9DCD8_H
#define LBP_SYSTEM_MEMORY_08A9DCD8_H
/* The memory manager's state: the blocks taken from the system and the heap in the volatile memory (C++). */

#include "lbp/system_heaps.h"

extern "C" {
    int FUN_08baa244(int mutex, int count, unsigned *timeout);     /* sceKernelLockMutex */
    int FUN_08baa1e4(int mutex, int count);                        /* sceKernelUnlockMutex */
}

#endif
