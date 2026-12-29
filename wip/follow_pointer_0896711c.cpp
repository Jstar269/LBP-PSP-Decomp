/* LBPMATCH module=EBOOT.BIN start=0x0896711c end=0x08967224 symbol=FUN_0896711c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/ui_widget_089ccd68.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }

struct Follower_0896711c : UiWidget {
    char pad_18[20];
    UiWidget *limit;
    char pad_30[16];
    UiWidget *label;
    char pad_44[92];
    V4 target;
};

extern "C" void FUN_0896711c(Follower_0896711c *self)
{
    V4 target = self->target;
    int y = (short)(int)value(lane_y(target));
    int x = (short)(int)value(target);
    UiWidget *label = self->label;
    if (y + label->bounds.height >= self->limit->bounds.y)
        y = (short)(self->limit->bounds.y - label->bounds.height - 5);
    label->set_position(x, y);
}
// Near miss: Retail reads the label and the limit and converts y before x; here x is converted first, which moves the registers
// after it. Not every order of the reads was tried.
// near miss from lane ad1229-v10 (unreviewed)
