#ifndef LBP_LOCKED_TREE_HEAP_H
#define LBP_LOCKED_TREE_HEAP_H

/* Nodes are allocated and returned under the embedded heap lock. */

#include "lbp/sys_heap.h"

extern SysHeap *DAT_08be84ac;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void FUN_08adbc24(SysHeap *, void *, unsigned);

inline void freeTreeNode(void *node, unsigned size)
{
    SysHeap *heap = DAT_08be84ac;
    FUN_08ad3088(heap->lock);
    FUN_08adbc24(heap, node, size);
    FUN_08ad2810(heap->lock);
}

#endif
