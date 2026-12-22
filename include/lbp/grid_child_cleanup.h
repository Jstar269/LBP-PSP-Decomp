#ifndef LBP_GRID_CHILD_CLEANUP_H
#define LBP_GRID_CHILD_CLEANUP_H
/* Ownership and list teardown for a grid with four auxiliary children. */
struct GridChild;
struct GridChildOps {
    void *first;
    void (*destroy)(struct GridChild *);
};
struct GridChild { struct GridChildOps *ops; unsigned flags; };
struct GridEntry { struct GridEntry *next, *prev; struct GridChild *child; short bounds[4]; };
#ifdef __cplusplus
#include "lbp/sys_heap.h"
extern "C" {
    extern SysHeap *DAT_08be84ac;
    extern char DAT_08bc1b50[];
    void FUN_08ad3088(void *);
    void FUN_08ad2810(void *);
    void FUN_08adbc24(SysHeap *, void *, unsigned);
    void FUN_0896b250(void *);
    void FUN_08a9e0cc(void *);
}

struct ChildGrid {
    void *vt;
    char pad[20];
    GridEntry head;
    int reserved[2];
    GridChild *first;
    int unk38;
    GridChild *second;
    GridChild *extras[4];

    void cleanup()
    {
        vt = DAT_08bc1b50;
        if (second) second->ops->destroy(second);
        if (first) first->ops->destroy(first);
        for (GridEntry *it = head.next; it != &head; it = it->next) {
            GridChild *child = it->child;
            if (child->flags & 0x2000)
                child->ops->destroy(child);
        }
        for (int i = 0; i < 4; ++i)
            if (extras[i]) extras[i]->ops->destroy(extras[i]);
        GridEntry *it = head.next;
        while (it != &head) {
            GridEntry *next = it->next;
            SysHeap *heap = DAT_08be84ac;
            FUN_08ad3088(heap->lock);
            FUN_08adbc24(heap, it, sizeof(GridEntry));
            FUN_08ad2810(heap->lock);
            it = next;
        }
        FUN_0896b250(this);
    }
};
#endif
#endif
