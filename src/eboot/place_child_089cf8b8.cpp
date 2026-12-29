/* LBPMATCH module=EBOOT.BIN start=0x089cf8b8 end=0x089cf958 symbol=FUN_089cf8b8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/ui_widget_089ccd68.h"

struct Holder_089cf8b8 : UiWidget {
    char pad_18[12];
    UiWidget *child;
};

extern "C" void FUN_089cf8b8(Holder_089cf8b8 *self, unsigned what)
{
    if (what & UI_POSITION)
        self->child->place_at(self->bounds.x, self->bounds.y);
}
