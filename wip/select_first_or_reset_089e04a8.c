/* LBPMATCH module=EBOOT.BIN start=0x089e04a8 end=0x089e0558 symbol=FUN_089e04a8 lang=c99 cc=gcc410-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/grid_list_types.h"

extern void FUN_089e0608(struct TbGridTarget *, struct TbChild *);

static inline void selectCell(struct TbGrid *grid, struct ListLink *cell)
{
    if (grid->cursor == cell)
        return;
    grid->selected = grid->cursor;
    grid->cursor = cell;
    if (grid->flags & 0x200)
        FUN_089e0608(grid->target, ((struct TbCell *)cell)->placement.child);
    grid->flags |= 0x1000;
}

static inline void changeCell(struct TbGrid *grid, struct ListLink *cell)
{
    grid->selected = grid->cursor;
    grid->cursor = cell;
    if (grid->flags & 0x200)
        FUN_089e0608(grid->target, ((struct TbCell *)cell)->placement.child);
    grid->flags |= 0x1000;
}
static inline void selectFirst(struct TbGrid *grid)
{
    struct ListLink *it, *end;
    it = grid->head.next;
    end = &grid->head;
    grid->cursor = end;
    grid->selected = end;
    grid->unk_30 = 0;
    for (; it != end; it = it->next) {
        if (childSelectable(((struct TbCell *)it)->placement.child)) {
            selectCell(grid, it);
            return;
        }
    }
}
static inline void selectFirst2(struct TbGrid *grid)
{
    struct ListLink *it, *end;
    it = grid->head.next;
    end = &grid->head;
    grid->cursor = end;
    grid->selected = end;
    grid->unk_30 = 0;
    for (; it != end; it = it->next) {
        if (childSelectable(((struct TbCell *)it)->placement.child)) {
            selectCell(grid, it);
            break;
        }
    }
}

void FUN_089e04a8(struct TbGrid *grid)
{
    grid->target->vt->reset(grid->target);
    struct ListLink *it, *end;
    it = grid->head.next;
    end = &grid->head;
    grid->cursor = end;
    grid->selected = end;
    grid->unk_30 = 0;
    for (; it != end; it = it->next)
        if (childSelectable(((struct TbCell *)it)->placement.child)) {
            selectCell(grid, it);
            break;
        }
}
// 44/44 words, 2 differ (cc=gcc410-Os): retail has move s0,a0 before sw ra, this has them the other way round.
// gcc404xs-Os, which its exact neighbours use, gives 42/44 words: the jump from the end of the loop to the epilogue is missing.
// Ruled out: break or return after the selection, early exit at the top of the loop, member functions of an iterator list, helpers that return
// the cell or a flag, every compiler profile of the manifest except gcc171.
// near miss from lane ad1227-s08 (unreviewed)
