/* LBPMATCH module=EBOOT.BIN start=0x089d6404 end=0x089d6718 symbol=FUN_089d6404 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v30, Codex, gpt-6.3-astra); exact match verified; names and types await human review. MATCH-PENDING matching idiom: snapshot the three selection values before updating the grid to preserve the load order. */
#include "lbp/vfpu.h"

#include "lbp/grid_range.h"
#include "lbp/ui_widget_089ccd68.h"

extern "C" {
    RangeIterator FUN_089d3bd4(RangeGrid *, RangeIterator);
    CellIterator FUN_089df1dc(RangeGrid *, TbChild *, int, int, CellIterator);
    void FUN_089d502c(RangeGrid *, CellIterator, int);
    void FUN_089d5d38(RangeGrid *, int, int, ListLink *, CellIterator *, TbPlacement **);
    void FUN_089e0608(RangeGrid::Target *, TbChild *);
    void FUN_089d3f84(RangeGrid *, bool);
}

// The grid header names its widget pointers TbChild. Use the UI base for layout.
static inline UiWidget *widget(TbChild *child)
{
    return reinterpret_cast<UiWidget *>(child);
}

extern "C" void FUN_089d6404(RangeGrid *grid, RangeIterator range, int count)
{
    RangeIterator prev = FUN_089d3bd4(grid, range);
    CellIterator before;
    bool first = false;
    int row = 0;
    if (prev != RangeIterator(&grid->ranges)) {
        short last = prev->firstRow() + (prev->count - 1) / grid->perRow;
        row = last + 1;
        before = prev->end;
    } else {
        first = grid->cursor == prev.link;
        grid->cursor = range;
        before = grid->cells.head.next;
    }
    range->count = count;
    UiWidget *label = widget(range->label);
    label->place_size(grid->bounds.width, label->bounds.height);
    CellIterator cell = FUN_089df1dc(grid, range->label, row, 0, before);
    widget(cell->child)->set_position(cell->y * (grid->unk_ac + grid->unk_b0),
                                      cell->x * (grid->cell_height + grid->row_gap));
    if (prev != RangeIterator(&grid->ranges)) {
        if (prev->begin == prev->end)
            prev->begin = cell;
        prev->end = cell;
    }
    range->anchor = cell;
    range->begin = range->end = ++cell;
    FUN_089d502c(grid, cell, (count - 1) / grid->perRow + 2);
    if (first) {
        CellIterator current = &grid->cells.head;
        TbPlacement *entry = 0;
        FUN_089d5d38(grid, 1, 0, grid->cursor, &current, &entry);
        CellIterator selectedCell = current;
        TbPlacement *chosen = entry;
        RangeIterator active = grid->cursor;
        grid->selected = grid->current;
        grid->current = selectedCell;
        grid->selectedEntry = grid->currentEntry;
        grid->selectedRange = grid->currentRange;
        grid->currentRange = active;
        grid->currentEntry = chosen;
        grid->unk_30 = 0;
        if (grid->flags & RangeGrid::TELL_TARGET)
            FUN_089e0608(grid->target, chosen->child);
        FUN_089d3f84(grid, true);
    }
    grid->flags |= RangeGrid::CHANGED;
}
