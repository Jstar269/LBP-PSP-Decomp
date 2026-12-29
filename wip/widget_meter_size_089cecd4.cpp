/* LBPMATCH module=EBOOT.BIN start=0x089cecd4 end=0x089cedd4 symbol=FUN_089cecd4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/widget_08973bc8.h"

struct Meter_089cecd4 : BaseWidget {
    int count, filled;
    int unk_20;
    BaseWidget *full, *empty;
};

extern "C" void FUN_089cecd4(Meter_089cecd4 *self)
{
    int w, h;
    if (self->full && self->empty) {
        w = self->full->rect.w * self->filled + self->empty->rect.w * (self->count - self->filled);
        h = largerSide(self->full->rect.h, self->empty->rect.h);
     } else {
        w = 0;
        h = 0;
    }
    self->setSize(w, h);
}
//
// Only the tail differs: retail keeps the visual in v0 up to the call and copies it to a0 late, ours copies it early, so mfv takes the other register.
// Ruled out: int/short sums, order of w and h, order of the two products, largerSide with the operands exchanged, both pointers read into locals, six bodies of updateVisual.
// near miss from lane ad1229-v12 (unreviewed)
