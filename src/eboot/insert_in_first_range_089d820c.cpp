/* LBPMATCH module=EBOOT.BIN start=0x089d820c end=0x089d8238 symbol=FUN_089d820c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_range.h"

extern "C" CellIterator FUN_089d7dc8(RangeGrid *, void *, RangeIterator, int, unsigned char);

extern "C" CellIterator FUN_089d820c(RangeGrid *grid, void *item, int index, unsigned char flag)
{
    return FUN_089d7dc8(grid, item, RangeIterator(grid->ranges.next), index, flag);
}
