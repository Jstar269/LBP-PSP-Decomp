/* LBPMATCH module=EBOOT.BIN start=0x089cd3c8 end=0x089cd4c8 symbol=FUN_089cd3c8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/ui_widget_089ccd68.h"

struct Framed_089cd3c8 : UiWidget {
    UiWidget *content;
    char pad_1c[8];
    short content_width, content_height;
};

extern "C" void FUN_089cce8c(Framed_089cd3c8 *);

extern "C" void FUN_0896b048(UiWidget *, unsigned char on);

static inline void set_content_size(Framed_089cd3c8 *self, short width, short height)
{
    self->content_width = width;
    self->content_height = height;
    if (self->content) {
        self->content->set_size(width, height);
        FUN_089cce8c(self);
    }
}

extern "C" void FUN_089cd3c8(Framed_089cd3c8 *self)
{
    if (self->content) {
        FUN_0896b048(self->content, 0);
        set_content_size(self, self->content_width, self->content_height);
    }
}
// Near miss: Retail reads the anchor index (`lw a1,64(a0)`) just before the call of FUN_089e1a14; here it is read right after the
// first `lv.s`. Ruled out: argument order, locals for the anchor and the bounds, order of the two scales, an early return, a method
// on the transform, bool results, helper functions for the comparison, other return types of FUN_089e1a14, -O2, and nine single
// compiler switches (none closes it). align_child_bottom (0x089da888) has the same inline and is exact.
// near miss from lane ad1229-v10 (unreviewed)
