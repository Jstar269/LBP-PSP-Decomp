#ifndef LBP_SYS_HEAP_H
#define LBP_SYS_HEAP_H
/* The system heap: only the lock at +32 is known. */

struct SysHeap {
    char pad[32];
    char lock[1];
};

#endif
