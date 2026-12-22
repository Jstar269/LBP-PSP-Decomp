#ifndef LBP_GRID_CELL_CLEANUP_H
#define LBP_GRID_CELL_CLEANUP_H
/* Destructor cleanup for grid list types. */
#include "lbp/grid_list_types.h"

inline void destroyGridCells(struct TbGrid *grid)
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
    head->prev = head->next = head;
}
#endif
