/* LBPMATCH module=EBOOT.BIN start=0x089d955c end=0x089d9610 symbol=FUN_089d955c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/FUN_088bf6cc_088bf6cc.cpp; exact match verified; names and types await human review. */
#include "lbp/grid_cell_cleanup.h"
extern "C" void FUN_089d955c(TbGrid *grid)
{
    grid->vt = DAT_08bc1800;
    destroyGridCells(grid);
    FUN_0896cda0(grid->layout);
    FUN_089df2b8(grid);
    FUN_08a9e0cc(grid);
}
