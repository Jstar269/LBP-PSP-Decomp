/* LBPMATCH module=EBOOT.BIN start=0x089d9260 end=0x089d9304 symbol=FUN_089d9260 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"

extern void FUN_089df2b0(struct TbGrid *, struct TbChild *, int, int);
extern void FUN_0896df60(void *, struct TbChild *, int);
extern void FUN_089d91d4(struct TbGrid *);

void FUN_089d9260(struct TbGrid *grid, struct TbChild *child)
{
    int horizontal = grid->horizontal;
    int x, y = 0;
    child->flags &= ~0x2000;
    if (horizontal == 1)
        x = grid->maxX + 1;
    else {
        x = 0;
        if (horizontal == 0)
            y = grid->maxY + 1;
    }
    FUN_089df2b0(grid, child, x, y);
    FUN_0896df60(grid->layout, child, 1);
    if (grid->cursor == &grid->head)
        FUN_089d91d4(grid);
    grid->flags |= 0x400;
}
