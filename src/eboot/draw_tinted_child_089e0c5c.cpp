/* LBPMATCH module=EBOOT.BIN start=0x089e0c5c end=0x089e0d78 symbol=FUN_089e0c5c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/canvas_state_089df154.h"
#include "lbp/widget_0896b048.h"

struct TintedWidget_089e0c5c : Widget_0896b048 {
    int unk_14;
    Drawable_089df154 *child;
};

union Channels_089e0c5c {
    unsigned colour;
    unsigned char channel[4];
};

/* The product of two packed colours, channel by channel. */
inline unsigned modulate(unsigned first, unsigned second)
{
    Channels_089e0c5c a, b, made;
    a.colour = first;
    b.colour = second;
    made.colour = 0;
    for (int i = 0; i != 4; ++i)
        made.channel[i] = a.channel[i] * b.channel[i] / 255;
    return made.colour;
}

extern "C" void FUN_089e0c5c(TintedWidget_089e0c5c *self, Canvas_089df154 *canvas)
{
    if ((self->flags & 0xc00) == 0xc00) {
        unsigned tint = 0x7fffffff;
        if (canvas->colours.size() != 0)
            tint = modulate(tint, canvas->colours.back());
        canvas->colours.push(tint);
        FUN_0896aeec(self->child, canvas);
        canvas->colours.pop();
        return;
    }
    FUN_0896aeec(self->child, canvas);
}
