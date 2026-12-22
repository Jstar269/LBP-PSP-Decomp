#ifndef LBP_GRID_LIST_TYPES_H
#define LBP_GRID_LIST_TYPES_H
/* Grid children and the list of positioned entries. */
#include "lbp/rd3b_list.h"
#include "lbp/sys_heap.h"
struct TbGrid;
struct TbChild { int unk_00[2]; struct TbGrid *parent; };
struct TbPlacement {
    struct TbChild *child;
    short x, y, endX, endY;
#ifdef __cplusplus
    TbPlacement(TbChild *c, short col, short row) : child(c), x(col), y(row), endX(-1), endY(-1) {}
#endif
};
struct TbCell { struct ListLink link; struct TbPlacement placement; };
struct TbGridTarget;
struct TbGridMethods { void *unk_00[6]; void (*reset)(struct TbGridTarget *); };
struct TbGridTarget { const struct TbGridMethods *vt; };
struct TbGrid {
    const void *vt;
    char unk_04[20];
    struct ListLink head, *cursor, *selected;
    int maxX, maxY, unk_30;
    struct TbGridTarget *target;
    char unk_38[116];
    struct ListLink *first, *last;
    char layout[1];
};
#ifdef __cplusplus
extern "C" {
#endif
extern struct SysHeap *DAT_08be84ac;
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_08adbc24(struct SysHeap *, void *, unsigned);
extern const char DAT_08bc1800[];
extern void FUN_0896cda0(void *);
extern void FUN_089df2b8(struct TbGrid *);
extern void FUN_08a9e0cc(void *);
#ifdef __cplusplus
}
#endif
static inline void clearCells(struct TbGrid *grid)
{
    struct ListLink *head = &grid->head;
    struct ListLink *node = head->next;
    while (node != head) {
        struct ListLink *next = node->next;
        struct SysHeap *heap = DAT_08be84ac;
        FUN_08ad3088(heap->lock);
        FUN_08adbc24(heap, node, sizeof(struct TbCell));
        FUN_08ad2810(heap->lock);
        node = next;
    }
    head->next = head->prev = head;
}
#endif
