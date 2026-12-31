/* LBPMATCH module=EBOOT.BIN start=0x089d2804 end=0x089d299c symbol=_ZN14Label_089d2804C1EP8TextFontii lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v19, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/widget_08965ea0.h"
#include "lbp/font_metrics_0897641c.h"

struct LabelBase_089d2804 : Widget_08965ea0 {
    LabelBase_089d2804();
};

struct Label_089d2804 : LabelBase_089d2804 {
    virtual ~Label_089d2804();
    char text[32];
    char lines[120];
    unsigned colour, outline;
    ListLink icons;

    Label_089d2804(TextFont *font, int a, int b);
};

extern "C" {
void FUN_08976bfc(void *, TextFont *, int, int);
void FUN_0896a0e4(void *, int, int, int, int);
float FUN_08b84224(float);
}

Label_089d2804::Label_089d2804(TextFont *font, int a, int b)
{
    FUN_08976bfc(text, font, a, b);
    FUN_0896a0e4(lines, 256, 0, 0, 1);
    colour = 0xffffffff;
    outline = 0;
    ListLink *head = &icons;
    head->next = head;
    head->prev = head;
    unsigned height = FUN_08b84224(font->scale * font->data->height);
    short h = height;
    flags |= 8;
    if (box.width != 0 || box.height != h) {
        unsigned changes = flags | Resized;
        box.height = h;
        box.width = 0;
        if (parent)
            parent->childChanged(changes);
        refit();
    }
}
