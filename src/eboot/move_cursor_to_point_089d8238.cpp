/* LBPMATCH module=EBOOT.BIN start=0x089d8238 end=0x089d82e8 symbol=FUN_089d8238 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/grid_range.h"

extern "C" ListLink *FUN_089def60(RangeGrid *, const TbBounds *);
extern "C" void FUN_089e0608(RangeGrid::Target *, TbChild *);
extern "C" void FUN_089d3f84(RangeGrid *, bool);

extern "C" void FUN_089d8238(RangeGrid *grid, const TbBounds *point)
{
    CellIterator cell(FUN_089def60(grid, point));
    if (cell == CellIterator(&grid->cells.head))
        return;
    if (cell == grid->current)
        return;
    TbPlacement *placement = &*cell;
    RangeIterator range(grid->ranges.next);
    for (int i = 0; i != placement->range; ++i)
        ++range;
    grid->selected = grid->current;
    grid->current = cell;
    grid->selectedEntry = grid->currentEntry;
    grid->selectedRange = grid->currentRange;
    grid->currentRange = range;
    grid->currentEntry = placement;
    grid->unk_30 = 0;
    if (grid->flags & 0x200)
        FUN_089e0608(grid->target, placement->child);
    FUN_089d3f84(grid, true);
}
