/* LBPMATCH module=EBOOT.BIN start=0x089d1e70 end=0x089d1f70 symbol=FUN_089d1e70 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/ui_widget_089ccd68.h"

struct TextLayout_089d1e70;

/* What 0x089763b0 works on: it drops the cached object when the kind changes. */
struct Text_089d1e70 {
    char pad_00[16];
    TextLayout_089d1e70 *layout;
    void *cached;
    char pad_18[2];
    unsigned char kind;
};

struct Label_089d1e70 : UiWidget {
    Text_089d1e70 text;
};

extern "C" int FUN_089763b0(Text_089d1e70 *, unsigned kind);
extern "C" int FUN_08975b04(TextLayout_089d1e70 *, int lines, unsigned char tight, unsigned char scaled);

extern "C" void FUN_089d1e70(Label_089d1e70 *self, int lines, unsigned char tight)
{
    if (tight)
        FUN_089763b0(&self->text, 1);
    short width = self->bounds.width;
    int height = FUN_08975b04(self->text.layout, lines, tight, 1);
    self->set_size(width, height);
}
