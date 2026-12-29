/* LBPMATCH module=EBOOT.BIN start=0x089e0558 end=0x089e05e0 symbol=FUN_089e0558 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"

extern struct ListLink *FUN_089def60(struct TbGrid *, const struct TbBounds *);
extern void FUN_089e0608(struct TbGridTarget *, struct TbChild *);

void FUN_089e0558(struct TbGrid *grid, const struct TbBounds *point)
{
    struct ListLink *cell = FUN_089def60(grid, point);
    if (cell == &grid->head || cell == grid->cursor)
        return;
    if (!childSelectable(((struct TbCell *)cell)->placement.child))
        return;
    grid->selected = grid->cursor;
    grid->cursor = cell;
    if (grid->flags & 0x200)
        FUN_089e0608(grid->target, ((struct TbCell *)cell)->placement.child);
    grid->flags |= 0x1000;
}
