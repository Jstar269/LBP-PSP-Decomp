/* LBPMATCH module=EBOOT.BIN start=0x089d04e4 end=0x089d05d0 symbol=FUN_089d04e4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/widget_08973bc8.h"

struct Stack_089d04e4 : BaseWidget {
    int unk_18;
    BaseWidget *front, *back;
};

extern "C" void FUN_089d04e4(Stack_089d04e4 *self)
{
    int w, h;
    if (self->back && self->front) {
        w = largerSide(self->back->rect.w, self->front->rect.w);
        h = largerSide(self->back->rect.h, self->front->rect.h);
    } else {
        w = 0;
        h = 0;
    }
    self->setSize(w, h);
}
