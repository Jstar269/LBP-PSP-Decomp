/* LBPMATCH module=EBOOT.BIN start=0x089d7384 end=0x089d7554 symbol=FUN_089d7384 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v21, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/grid_range.h"
#include "lbp/widget_08965ea0.h"

extern "C" void FUN_089d71ac(RangeGrid *, GridRange *, TbCell *);
extern "C" void FUN_089d705c(RangeGrid *, GridRange *, int);

extern "C" void FUN_089d7384(RangeGrid *grid, GridRange *range, int index, CellIterator it)
{
    GridSpan &span = range->span;
    if (it != span.end) {
        CellIterator start = it;
        if (span.indexOf(*it, grid->perRow) == index) {
            TbCell *removed = it.node();
            ++start;
            FUN_089d71ac(grid, range, removed);
        }
        for (CellIterator pos = start; pos != span.end; ++pos) {
            TbPlacement &cell = *pos;
            if (--cell.y < 0) {
                cell.y = grid->perRow - 1;
                --cell.x;
            }
            int x = cell.y * (grid->unk_ac + grid->unk_b0);
            int y = cell.x * (grid->cell_height + grid->row_gap);
            Widget_08965ea0 *widget = reinterpret_cast<Widget_08965ea0 *>(cell.child);
            widget->moveTo(x, y);
        }
    }
    FUN_089d705c(grid, range, span.size() - 1);
    grid->flags |= RangeGrid::CHANGED;
}
