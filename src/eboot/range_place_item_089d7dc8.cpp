/* LBPMATCH module=EBOOT.BIN start=0x089d7dc8 end=0x089d7eb0 symbol=FUN_089d7dc8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_range.h"

extern "C" {
    CellIterator FUN_089d3ad0(RangeGrid *, RangeIterator, int);
    void FUN_089d71ac(RangeGrid *, RangeIterator, CellIterator);
    CellIterator FUN_089d7658(RangeGrid *, TbChild *, RangeIterator, int, CellIterator);
}

inline short indexInRange(const RangeGrid *grid, const GridSpan &span, const TbPlacement &at)
{
    short row = span.anchor->x + 1;
    return (at.x - row) * grid->perRow + at.y;
}

extern "C" CellIterator FUN_089d7dc8(RangeGrid *grid, TbChild *item, RangeIterator range, int index, bool replace)
{
    CellIterator entry = FUN_089d3ad0(grid, range, index);
    const GridSpan &span = *range;
    if (entry != span.end && replace) {
        if (indexInRange(grid, span, *entry) == index) {
            FUN_089d71ac(grid, range, entry);
            entry = FUN_089d3ad0(grid, range, index);
        }
    }
    return FUN_089d7658(grid, item, range, index, entry);
}
