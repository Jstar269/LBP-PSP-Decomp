/* LBPMATCH module=EBOOT.BIN start=0x089d299c end=0x089d2abc symbol=FUN_089d299c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/widget_08965ea0.h"

struct TextLayout_089d299c {
    char unk_00[32];
};

struct Label_089d299c : Widget_08965ea0 {
    TextLayout_089d299c text;

    void fit(short width, short height)
    {
        if (box.width != width || box.height != height) {
            box.width = width;
            box.height = height;
            notify(Resized);
            refit();
        }
    }
};

extern "C" {
void FUN_089763b0(TextLayout_089d299c *, unsigned);
void FUN_08976394(TextLayout_089d299c *, unsigned char);
int FUN_089765c4(TextLayout_089d299c *);
int FUN_0897641c(TextLayout_089d299c *);
void FUN_089d20a8(Label_089d299c *, const WidgetBox *);

void FUN_089d299c(Label_089d299c *self, short width, unsigned char fit, unsigned char kind)
{
    if (kind)
        FUN_089763b0(&self->text, 1);
    FUN_08976394(&self->text, fit);
    int used = width;
    WidgetBox box(self->box.x, self->box.y, used, 32767);
    FUN_089d20a8(self, &box);
    if (fit)
        used = FUN_089765c4(&self->text);
    self->fit(used, FUN_0897641c(&self->text));
}
}
