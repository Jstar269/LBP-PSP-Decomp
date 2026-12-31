/* LBPMATCH module=EBOOT.BIN start=0x089d5d38 end=0x089d5ef8 symbol=FUN_089d5d38 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v20, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/grid_range.h"
#include "lbp/layout_item_089d2ee8.h"

extern "C" ListLink *FUN_089de634(RangeGrid *, int, int, ListLink *);

static inline CellIterator startAt(RangeGrid *grid, int x, RangeIterator range)
{
    CellIterator start = grid->current;
    if (start.link != &grid->cells.head && range == grid->currentRange)
        return start;
    if (grid->currentEntry && x < grid->currentEntry->x) {
        start = range->end;
        --start;
    } else {
        start = range->begin;
    }
    return start;
}

extern "C" void FUN_089d5d38(RangeGrid *grid, int x, int y, RangeIterator range,
                           CellIterator &cell, TbPlacement *&entry)
{
    grid->target->show();
    if (range->begin != range->end) {
        CellIterator start = startAt(grid, x, range);
        cell = FUN_089de634(grid, x, y, start);
    }

    if (cell.link == &grid->cells.head) {
        TbPlacement *place = grid->spare;
        grid->spare = grid->fallback;
        grid->fallback = place;
        place->x = x;
        place->y = y;
        // The grid stores the widget as a TbChild. LayoutItem names its layout callbacks.
        LayoutItem *item = reinterpret_cast<LayoutItem *>(place->child);
        item->move(y * (grid->unk_ac + grid->unk_b0), x * (grid->cell_height + grid->row_gap));
        entry = grid->fallback;
    } else {
        entry = &*cell;
    }
}
