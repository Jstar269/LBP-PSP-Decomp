/* LBPMATCH module=EBOOT.BIN start=0x089d8b34 end=0x089d8ba4 symbol=FUN_089d8b34 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: shown() answers through three returns, one expression gives another order of the blocks; names and types await human review. */
#include "lbp/grid_list_types.h"

extern "C" void FUN_089de5c8(TbGrid *, ListLink *);
extern "C" void FUN_089757c0(int);
extern "C" void FUN_089d89cc(TbGrid *);

static inline bool shown(const TbGrid *grid)
{
    if (grid->bounds.width == 0)
        return false;
    if (grid->bounds.height != 0)
        return true;
    return false;
}
static inline bool chosen(const TbGrid *grid)
{
    return grid->selected != &grid->head;
}

extern "C" void FUN_089d8b34(TbGrid *grid, ListLink *cell)
{
    FUN_089de5c8(grid, cell);
    if (!shown(grid))
        return;
    if (chosen(grid))
        FUN_089757c0(grid->sound);
    FUN_089d89cc(grid);
}
