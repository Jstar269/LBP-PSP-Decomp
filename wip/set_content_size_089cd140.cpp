/* LBPMATCH module=EBOOT.BIN start=0x089cd140 end=0x089cd228 symbol=FUN_089cd140 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/ui_widget_089ccd68.h"

struct Framed_089cd140 : UiWidget {
    UiWidget *content;
    char pad_1c[8];
    short content_width, content_height;
};

extern "C" void FUN_089cce8c(Framed_089cd140 *);

extern "C" void FUN_089cd140(Framed_089cd140 *self, short width, short height)
{
    self->content_width = width;
    self->content_height = height;
    if (self->content) {
        self->content->set_size(width, height);
        FUN_089cce8c(self);
    }
}
// Near miss: Retail reads the anchor index (`lw a1,64(a0)`) just before the call of FUN_089e1a14; here it is read right after the
// first `lv.s`. Ruled out: argument order, locals for the anchor and the bounds, order of the two scales, an early return, a method
// on the transform, bool results, helper functions for the comparison, other return types of FUN_089e1a14, -O2, and nine single
// compiler switches (none closes it). align_child_bottom (0x089da888) has the same inline and is exact.
// near miss from lane ad1229-v10 (unreviewed)
