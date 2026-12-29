/* LBPMATCH module=EBOOT.BIN start=0x089de1e0 end=0x089de238 symbol=FUN_089de1e0 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"

extern "C" void FUN_089de1e0(TbGrid *grid, int image, unsigned char state)
{
    if (grid->imageState[image] != state)
        grid->imageTimers[image].start();
    if (grid->imageState[image] == 2)
        grid->imageTimers[image].finish();
    grid->imageState[image] = state;
}
