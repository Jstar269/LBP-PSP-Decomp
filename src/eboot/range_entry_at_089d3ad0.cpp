/* LBPMATCH module=EBOOT.BIN start=0x089d3ad0 end=0x089d3b80 symbol=FUN_089d3ad0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_range.h"

static inline short indexOf(const CellIterator &anchor, const CellIterator &cell, int perRow)
{
    short row = anchor->x + 1;
    return (cell->x - row) * perRow + cell->y;
}
static inline CellIterator endOf(const GridSpan &span) { return span.end; }
static inline CellIterator beginOf(const GridSpan &span) { return span.begin; }
static inline bool isEmpty(const GridSpan &span) { return span.begin == span.end; }
static inline int indexBefore(GridSpan &span, CellIterator it, int perRow)
{
    --it;
    return indexOf(span.anchor, it, perRow);
}

/* The first entry of the range whose running index is not below `index`; the end of the range without one. */
extern "C" CellIterator FUN_089d3ad0(RangeGrid *grid, GridRange *range, int index)
{
    GridSpan &span = range->span;
    if (isEmpty(span))
        return endOf(span);
    if (indexBefore(span, endOf(span), grid->perRow) < index)
        return endOf(span);
    CellIterator end = endOf(span);
    for (CellIterator it = beginOf(span); it != end; ++it)
        if (indexOf(span.anchor, it, grid->perRow) >= index)
            return it;
    return endOf(span);
}
