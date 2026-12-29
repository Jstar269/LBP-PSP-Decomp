/* LBPMATCH module=EBOOT.BIN start=0x089e64a0 end=0x089e64ec symbol=FUN_089e64a0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3d_slottable.h"

extern "C" int FUN_089e64a0(Rd3dSlotTable *self, int kind)
{
    const int *words = self->marks[kind - 1].words;
    int count = 0;
    int i, bit;
    for (i = 0; i < 32; ++i) {
        int word = words[i];
        for (bit = 0; bit < 32; ++bit)
            count += (word >> bit) & 1;
    }
    return count;
}
