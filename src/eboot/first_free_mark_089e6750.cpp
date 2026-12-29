/* LBPMATCH module=EBOOT.BIN start=0x089e6750 end=0x089e67b8 symbol=FUN_089e6750 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3d_slottable.h"

/* The number of the first clear bit of the kind, -1 when all are set. */
extern "C" int FUN_089e6750(Rd3dSlotTable *self, int kind)
{
    const int *words = self->marks[kind - 1].words;
    int i;
    for (i = 0; i < 32; ++i) {
        int word = words[i];
        if (word == 0)
            return i * 32;
        if (word != -1) {
            int bit = 0;
            while (word & 1) {
                word >>= 1;
                ++bit;
            }
            return i * 32 + bit;
        }
    }
    return -1;
}
