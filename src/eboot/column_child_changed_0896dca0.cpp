/* LBPMATCH module=EBOOT.BIN start=0x0896dca0 end=0x0896dddc symbol=FUN_0896dca0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/column_layout_0896c688.h"

/* A child of a column changed: measures the track it is in, places the children and tells the listener. */
extern "C" void FUN_0896dca0(LayoutColumn *self, unsigned what)
{
    if (!(self->flags & 0x800) && (what & 0x70)) {
        ColumnTrack *track = &self->tracks[!((what >> 7) & 1)];
        track->extent[0] = trackExtent(self, track, 0, track->modes[0], track->sizes[0]);
        track->extent[1] = trackExtent(self, track, 1, track->modes[1], track->sizes[1]);
        FUN_0896d7b8(self);
        if (what & 0x40)
            FUN_0896c8dc(self);
    }
    if ((self->flags & 0x1000) && self->listener)
        self->listener->changed(what);
}
