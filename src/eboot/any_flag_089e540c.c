/* LBPMATCH module=EBOOT.BIN start=0x089e540c end=0x089e543c symbol=FUN_089e540c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3d_slottable.h"

int FUN_089e540c(struct Rd3dSlotTable *self)
{
    int i;
    for (i = 0; i < 2; ++i)
        if (self->unk_322[i])
            return 1;
    return 0;
}
