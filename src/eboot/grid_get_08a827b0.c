/* LBPMATCH module=EBOOT.BIN start=0x08a827b0 end=0x08a82820 symbol=FUN_08a827b0 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/slot_grid_08a827b0.h"

int FUN_08a827b0(struct SlotGrid *self, int index)
{
    int row = index / 3;
    int column = index % 3;
    switch (row) {
    case 0:
        return self->top[column];
    case 1:
        return self->middle[column];
    case 2:
        return self->bottom[column];
    default:
        return -1;
    }
}
