/* LBPMATCH module=EBOOT.BIN start=0x089d3a94 end=0x089d3ad0 symbol=FUN_089d3a94 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_range.h"

extern "C" void FUN_089d3a94(RangeGrid *grid, unsigned char value, int index)
{
    if (index == 2) {
        for (int i = 0; i < 2; ++i)
            grid->unk_110[i] = value;
    } else {
        grid->unk_110[index] = value;
    }
}
