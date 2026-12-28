/* LBPMATCH module=EBOOT.BIN start=0x089d8814 end=0x089d88dc symbol=FUN_089d8814 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/dtor_trees_088843c0.c; exact match verified; names and types await human review. */
#include "lbp/grid_cell_cleanup.h"
extern void FUN_0896dddc(void *);

void FUN_089d8814(struct TbGrid *grid)
{
    grid->maxY = grid->maxX = -1;
    grid->target->vt->reset(grid->target);
    grid->cursor = grid->selected = &grid->head;
    grid->first = grid->last = &grid->head;
    destroyGridCells(grid);
    FUN_0896dddc(grid->layout);
}
