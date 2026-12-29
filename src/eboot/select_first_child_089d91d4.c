/* LBPMATCH module=EBOOT.BIN start=0x089d91d4 end=0x089d9214 symbol=FUN_089d91d4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"

extern void FUN_089de5c8(struct TbGrid *, struct ListLink *);

void FUN_089d91d4(struct TbGrid *grid)
{
    struct ListLink *it, *end = &grid->head;
    for (it = end->next; it != end; it = it->next) {
        if (childSelectable(((struct TbCell *)it)->placement.child)) {
            FUN_089de5c8(grid, it);
            return;
        }
    }
}
