/* LBPMATCH module=EBOOT.BIN start=0x089da888 end=0x089da95c symbol=FUN_089da888 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/ui_widget_089ccd68.h"

struct Holder_089da888 : UiWidget {
    char pad_18[48];
    UiWidget *child;
};

extern "C" void FUN_089da888(Holder_089da888 *self)
{
    UiWidget *child = self->child;
    if (child) {
        int y = self->bounds.y + self->bounds.height - child->bounds.height;
        child->set_position(self->bounds.x, y);
    }
}
