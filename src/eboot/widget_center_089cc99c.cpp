/* LBPMATCH module=EBOOT.BIN start=0x089cc99c end=0x089ccab8 symbol=FUN_089cc99c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/widget_08965ea0.h"

struct Centered_089cc99c : Widget_08965ea0 {
    int unk_18;
    short anchor_x, anchor_y;
};

extern "C" void FUN_089cc99c(Centered_089cc99c *self, const WidgetBox *target)
{
    self->moveTo(target->width / 2 + target->x - self->box.width / 2, target->y + target->height);
    self->anchor_x = target->width / 2 + target->x;
    self->anchor_y = target->y + target->height;
}
