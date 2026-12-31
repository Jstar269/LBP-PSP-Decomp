/* LBPMATCH module=EBOOT.BIN start=0x089d7658 end=0x089d78d4 symbol=FUN_089d7658 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v27, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/grid_range.h"
#include "lbp/layout_item_089d2ee8.h"

extern "C" CellIterator FUN_089df1dc(RangeGrid *, LayoutItem *, int, int, CellIterator);
extern "C" void FUN_089d6d70(RangeGrid *, int, int, GridRange *, const TbPlacement *, bool);

extern "C" CellIterator FUN_089d7658(RangeGrid *grid, LayoutItem *child, RangeIterator range,
                                    int index, CellIterator before)
{
    if (grid->flags & 0x2000)
        child->resize(grid->unk_ac, grid->cell_height);
    GridSpan &span = *range;
    CellIterator &anchor = span.anchor;
    int row = short(anchor->x + 1) + index / grid->perRow;
    int col = index % grid->perRow;
    CellIterator cell = FUN_089df1dc(grid, child, row, col, before);
    LayoutItem *item = reinterpret_cast<LayoutItem *>(cell->child);
    item->move(cell->y * (grid->unk_ac + grid->unk_b0),
               cell->x * (grid->cell_height + grid->row_gap));
    if (before == span.begin)
        span.begin = cell;
    cell->range = span.unk_20;
    cell->index = (cell->x - short(anchor->x + 1)) * grid->perRow + cell->y;
    ++span.filled;
    FUN_089d6d70(grid, row, col, range.node(), grid->currentEntry, false);
    grid->flags |= RangeGrid::CHANGED;
    return cell;
}
