/* LBPMATCH module=EBOOT.BIN start=0x089de5c8 end=0x089de634 symbol=FUN_089de5c8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"

extern void FUN_089e0608(struct TbGridTarget *, struct TbChild *);

void FUN_089de5c8(struct TbGrid *grid, struct ListLink *cell)
{
    if (childSelectable(((struct TbCell *)cell)->placement.child)) {
        struct ListLink *last = grid->cursor;
        grid->cursor = cell;
        grid->selected = last;
        if (grid->flags & 0x200)
            FUN_089e0608(grid->target, ((struct TbCell *)cell)->placement.child);
        grid->flags |= 0x1000;
    }
}
