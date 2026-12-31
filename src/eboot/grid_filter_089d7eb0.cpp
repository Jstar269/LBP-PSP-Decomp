/* LBPMATCH module=EBOOT.BIN start=0x089d7eb0 end=0x089d820c symbol=FUN_089d7eb0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/grid_range.h"

typedef bool (*GridFilter)(TbChild *item, void *context);

extern "C" {
    void FUN_089d4ad0(SystemList<TbPlacement> *made);    /* the list's constructor */
    void FUN_0896b048(TbChild *item, bool visible);
    void FUN_089d7384(RangeGrid *grid, GridRange *range, short index, TbCell *cell);
    void FUN_089d705c(RangeGrid *grid, GridRange *range, int count);
    TbCell *FUN_089d7dc8(RangeGrid *grid, TbChild *item, GridRange *range, int index, bool replace);
    TbCell *FUN_089d78d4(RangeGrid *grid, TbChild *item, GridRange *range, int index, CellIterator before);
}

static inline CellIterator findPlace(CellIterator first, const CellIterator &last, const TbPlacement &place)
{
    while (first != last && first->index < place.index)
        ++first;
    return first;
}

/* Parks the cells whose items the filter refuses and brings back the parked ones that it takes again. */
extern "C" void FUN_089d7eb0(RangeGrid *grid, GridFilter filter, void *context)
{
    SystemList<TbPlacement> refused;
    FUN_089d4ad0(&refused);

    ListLink *head = &grid->ranges;
    for (RangeIterator range(head->next); range != RangeIterator(head); ++range) {
        if (!range->filtered)
            continue;
        CellIterator cell = range->begin;
        while (cell != range->end) {
            CellIterator next = cell;
            ++next;
            TbChild *item = cell->child;
            if (!filter(item, context)) {
                unsigned owned = item->flags & TbChild::OWNED;
                item->flags &= ~TbChild::OWNED;
                FUN_0896b048(item, false);
                refused.push_back(*cell);
                FUN_089d7384(grid, range.node(), range->indexOf(*cell, grid->perRow), cell.node());
                item->flags |= owned;
            }
            cell = next;
        }
    }

    SystemList<TbPlacement>::Iterator it = grid->entries.begin();
    while (it != grid->entries.end()) {
        SystemList<TbPlacement>::Iterator next = it;
        ++next;
        TbPlacement &place = *it;
        TbChild *item = place.child;
        if (filter(item, context)) {
            FUN_0896b048(item, true);
            RangeIterator range(head->next);
            for (int i = 0; i != place.range; ++i)
                ++range;
            GridRange *target = range.node();
            TbCell *made;
            if (range->empty()) {
                FUN_089d705c(grid, target, 1);
                made = FUN_089d7dc8(grid, item, target, 0, false);
            } else {
                CellIterator after = findPlace(range->begin, range->end, place);
                int index = range->size();
                if (after != range->end)
                    index = range->indexOf(*after, grid->perRow);
                made = FUN_089d78d4(grid, item, target, index, after);
            }
            made->placement.index = place.index;
            grid->entries.erase(it);
        }
        it = next;
    }
    grid->entries.splice(grid->entries.end(), refused);
}
