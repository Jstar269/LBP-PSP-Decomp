/* LBPMATCH module=EBOOT.BIN start=0x089df72c end=0x089df7e8 symbol=FUN_089df72c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"

struct GridOps_089df72c { void *unk_00[15]; void (*unk_3c)(struct TbGrid *); };

void FUN_089df72c(struct TbGrid *grid)
{
    int i;
    if (grid->images[0]) {
        for (i = 0; i < 4; ++i) {
            grid->imageState[i] = 2;
            grid->images[i]->unk_18 = 0;
        }
    }
    grid->selected = &grid->head;
    grid->unk_30 = 0;
    grid->target->vt->show(grid->target);
    if (grid->cursor == &grid->head)
        ((const struct GridOps_089df72c *)grid->vt)->unk_3c(grid);
    if (grid->selector)
        grid->selector->vt->unk_18(grid->selector);
}
