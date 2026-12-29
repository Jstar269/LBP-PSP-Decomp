/* LBPMATCH module=EBOOT.BIN start=0x089fa9b0 end=0x089fa9e0 symbol=FUN_089fa9b0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/placed_object_089fa994.h"

extern "C" {
void FUN_089fa9b0(PlacedObject_089fa994 *self, const M4 *m)
{
    self->matrix = *m;
    self->unk_b8 = 1;
    self->unk_b9 = 1;
}
}
