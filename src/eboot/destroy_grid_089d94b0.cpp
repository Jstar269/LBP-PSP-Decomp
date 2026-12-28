/* LBPMATCH module=EBOOT.BIN start=0x089d94b0 end=0x089d955c symbol=FUN_089d94b0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/owner_dtor_088842e4.cpp; exact match verified; names and types await human review. */
#include "lbp/grid_cell_cleanup.h"
extern "C" void FUN_089d94b0(TbGrid *grid)
{
    grid->vt = DAT_08bc1800;
    destroyGridCells(grid);
    FUN_0896cda0(grid->layout);
    FUN_089df2b8(grid);

}
