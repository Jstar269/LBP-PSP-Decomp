/* LBPMATCH module=EBOOT.BIN start=0x0896da10 end=0x0896db58 symbol=FUN_0896da10 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/column_layout_0896c688.h"

/* Measures both tracks of a column again, the second one first. */
extern "C" void FUN_0896da10(LayoutColumn *self)
{
    self->flags &= ~0x800;
    ColumnTrack *second = &self->tracks[1];
    second->extent[0] = trackExtent(self, second, 0, self->tracks[1].modes[0], self->tracks[1].sizes[0]);
    second->extent[1] = trackExtent(self, second, 1, self->tracks[1].modes[1], self->tracks[1].sizes[1]);
    ColumnTrack *first = &self->tracks[0];
    first->extent[0] = trackExtent(self, first, 0, self->tracks[0].modes[0], self->tracks[0].sizes[0]);
    first->extent[1] = trackExtent(self, first, 1, self->tracks[0].modes[1], self->tracks[0].sizes[1]);
    FUN_0896d7b8(self);
    FUN_0896c8dc(self);
}
