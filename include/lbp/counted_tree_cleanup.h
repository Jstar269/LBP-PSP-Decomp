#ifndef LBP_COUNTED_TREE_CLEANUP_H
#define LBP_COUNTED_TREE_CLEANUP_H
/* C layouts for locked references and tree disposal. */
#include "lbp/sys_heap.h"
#include "lbp/rbnode.h"
typedef struct CountedSlot CountedSlot;
typedef struct CountedOps {
    void *first;
    void (*destroy)(CountedSlot *);
    void (*dispose)(CountedSlot *);
} CountedOps;
struct CountedSlot { CountedOps *ops; int refs; };
extern unsigned DAT_08bef8f4;
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_08adbc24(void *, void *, unsigned);
extern struct SysHeap *DAT_08be84ac;
extern void *DAT_08be84a0;
static inline void retainSlot(CountedSlot *p) {
    if (p) {
        FUN_08ad3088(&DAT_08bef8f4);
        ++p->refs;
        FUN_08ad2810(&DAT_08bef8f4);
    }
}
static inline int dropSlot(CountedSlot *p) {
    FUN_08ad3088(&DAT_08bef8f4);
    int remaining = --p->refs;
    FUN_08ad2810(&DAT_08bef8f4);
    return remaining;
}
static inline void releaseSlot(CountedSlot *p) {
    if (p && !dropSlot(p)) p->ops->destroy(p);
}
static inline void disposeSlot(CountedSlot *p) {
    if (p && !dropSlot(p)) p->ops->dispose(p);
}
static inline void freeLocked(void *node, unsigned size) {
    struct SysHeap *heap = DAT_08be84ac;
    FUN_08ad3088(heap->lock);
    FUN_08adbc24(heap, node, size);
    FUN_08ad2810(heap->lock);
}
typedef struct SlotTree { unsigned compare; struct RbNode header; unsigned count; } SlotTree;
typedef struct SlotNode { struct RbNode links; unsigned key; CountedSlot *value; } SlotNode;
#endif
