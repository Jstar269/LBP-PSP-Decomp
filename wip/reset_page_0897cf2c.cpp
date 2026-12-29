/* LBPMATCH module=EBOOT.BIN start=0x0897cf2c end=0x0897d004 symbol=FUN_0897cf2c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/ui_widget_089ccd68.h"

struct Page_0897cf2c : UiWidget {
    char pad_18[24];
    UiWidget *panel;
    char pad_34[36];
    UiWidget *hint;
    char pad_5c[100];
    int unk_c0;
};

extern "C" void FUN_0896b048(UiWidget *, unsigned char on);

extern "C" void FUN_0897cf2c(Page_0897cf2c *self)
{
    self->unk_c0 = 0;
    FUN_0896b048(self->panel, 0);
    self->panel->set_position(40, 27);
    FUN_0896b048(self->hint, 0);
}
// Near miss: Retail reads the anchor index (`lw a1,64(a0)`) just before the call of FUN_089e1a14; here it is read right after the
// first `lv.s`. Ruled out: argument order, locals for the anchor and the bounds, order of the two scales, an early return, a method
// on the transform, bool results, helper functions for the comparison, other return types of FUN_089e1a14, -O2, and nine single
// compiler switches (none closes it). align_child_bottom (0x089da888) has the same inline and is exact.
// near miss from lane ad1229-v10 (unreviewed)
