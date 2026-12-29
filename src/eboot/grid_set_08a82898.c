/* LBPMATCH module=EBOOT.BIN start=0x08a82898 end=0x08a82908 symbol=FUN_08a82898 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/slot_grid_08a827b0.h"

void FUN_08a82898(struct SlotGrid *self, int index, int value)
{
    int row = index / 3;
    int column = index % 3;
    switch (row) {
    case 0:
        self->top[column] = value;
        break;
    case 1:
        self->middle[column] = value;
        break;
    case 2:
        self->bottom[column] = value;
        break;
    }
}
