/* LBPMATCH module=EBOOT.BIN start=0x089d71ac end=0x089d7384 symbol=FUN_089d71ac lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/icon_cache_089e3140.h"

/* Takes a cell out of its range; when it was the selected one, another is selected in its place. */
extern "C" void FUN_089d71ac(RangeGrid *grid, GridRange *range, TbCell *cell)
{
    TbPlacement &place = cell->placement;
    if (place.child->icon) {
        FUN_089e3d90(DAT_08bf03d8, place.child->icon);
        return;
    }
    GridSpan &span = range->span;
    if (cell == span.begin.node())
        ++span.begin;
    --span.filled;

    TbPlacement selected;
    if (grid->currentEntry)
        selected = *grid->currentEntry;
    TbPlacement removed = place;
    if (cell == grid->current.link) {
        grid->current = &grid->cells.head;
        grid->currentEntry = 0;
    } else if (cell == grid->selected.link) {
        grid->settle();
    }
    FUN_08b88fc8(cell);
    SystemHeapNodes().release(cell, sizeof(*cell));
    if (selected.child)
        FUN_089d6d70(grid, removed.x, removed.y, range, &selected, false);
    if (removed.child->hasFlags(TbChild::OWNED))
        delete removed.child;
    grid->flags |= RangeGrid::CHANGED;
}
