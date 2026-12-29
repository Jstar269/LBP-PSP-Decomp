#ifndef LBP_GRID_SELECT_089D62FC_H
#define LBP_GRID_SELECT_089D62FC_H
/* Moving the selection of a grid of widgets to another cell. */
#include "lbp/grid_list_types.h"

extern "C" {
    void FUN_089d5d38(TbGrid *, int x, int y, ListLink *range, ListLink **cell, TbPlacement **entry);
    void FUN_089d3f84(TbGrid *, bool);
    void FUN_089e0608(TbGridTarget *, TbChild *);
}

inline void select(TbGrid *grid, ListLink *cell, TbPlacement *entry, ListLink *range, int key)
{
    grid->selected = grid->cursor;
    grid->cursor = cell;
    grid->previous_entry = grid->entry;
    grid->previous_range = grid->range;
    grid->range = range;
    grid->entry = entry;
    grid->unk_30 = key;
    if (grid->flags & 0x200)
        FUN_089e0608(grid->target, entry->child);
}
#endif
