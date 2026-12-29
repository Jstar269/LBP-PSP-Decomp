/* LBPMATCH module=EBOOT.BIN start=0x089d705c end=0x089d71ac symbol=FUN_089d705c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/grid_range.h"

extern "C" {
    void FUN_089d5374(RangeGrid *, GridRange *);
    void FUN_089d6404(RangeGrid *, GridRange *, int);
    void FUN_089d502c(RangeGrid *, GridEntry *, int);
    void FUN_089d6d70(RangeGrid *, int row, int column, GridRange *, GridEntry *, bool);
}

inline short firstRow(const GridSpan &span) { return span.anchor->placement.x + 1; }
inline short firstRow(const GridRange *range) { return range->span.anchor->placement.x + 1; }

inline void refreshRow(RangeGrid *grid, GridRange *range, int row)
{
    FUN_089d6d70(grid, row, 0, range, grid->cursorEntry, true);
    if (range == reinterpret_cast<GridRange *>(grid->selectedRange)) {
        grid->target->clearSelection();
        grid->selected = &grid->cells;
        grid->selectedRange = &grid->ranges;
        grid->selectedEntry = 0;
        grid->unk_30 = 0;
    }
}

extern "C" void FUN_089d705c(RangeGrid *grid, GridRange *range, int count)
{
    GridSpan &span = range->span;
    if (count == span.y)
        return;
    if (count == 0) {
        short row = firstRow(span);
        FUN_089d5374(grid, range);
        refreshRow(grid, range, row);
    } else if (span.y == 0) {
        FUN_089d6404(grid, range, count);
    } else {
        short row = firstRow(range);
        int perRow = grid->perRow;
        short last = row + (span.y - 1) / perRow;
        span.y = count;
        FUN_089d502c(grid, span.end, row + (count - 1) / perRow - last);
        grid->flags |= 0x400;
        refreshRow(grid, range, firstRow(range));
    }
    grid->flags |= 0x800;
}
// NEAR: one word: retail 0x089d7104 is `addu v0,v0,a2`, ours `addu v0,a2,v0` (the sum of the quotient and the first row).
// Ruled out: both operand orders, a named quotient, int and short locals, an inline helper for the row.
// near miss from lane ad1227-m18 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 1 words differed in the lane
