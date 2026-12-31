/* LBPMATCH module=EBOOT.BIN start=0x089d2abc end=0x089d2c68 symbol=_ZN16Caption_089d2abcC1ERK9LabelTextP8TextFontii lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v20, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/widget_08965ea0.h"
#include "lbp/font_metrics_0897641c.h"

struct CaptionBase_089d2abc : Widget_08965ea0 {
    CaptionBase_089d2abc();
};

struct CaptionLines_089d2abc {
    char unk_00[120];
    CaptionLines_089d2abc(int, int, int, bool);
};

struct Caption_089d2abc : CaptionBase_089d2abc {
    TextBlock block;
    CaptionLines_089d2abc lines;
    unsigned colour;
    unsigned outline;
    ListLink icons;

    Caption_089d2abc(const LabelText &, TextFont *, int, int);
    virtual ~Caption_089d2abc();
};

extern "C" float FUN_08b84224(float);

Caption_089d2abc::Caption_089d2abc(const LabelText &text, TextFont *font, int align, int flags)
    : block(text, font, align, flags), lines(256, 0, 0, true), colour(~0u), outline(0)
{
    ListLink *end = &icons;
    end->next = end;
    end->prev = end;
    short height = static_cast<unsigned>(FUN_08b84224(font->scale * font->data->height));
    this->flags |= 8;
    if (box.width != 0 || box.height != height) {
        box.width = 0;
        box.height = height;
        notify(Resized);
        refit();
    }
}
