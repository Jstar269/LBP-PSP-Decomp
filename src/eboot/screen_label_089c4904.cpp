/* LBPMATCH module=EBOOT.BIN start=0x089c4904 end=0x089c49cc symbol=FUN_089c4904 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane cx1202b, Codex GPT-6); exact match verified; names and types await human review. */

#include "lbp/rd3b_vobject.h"

struct ScreenBuilder;
struct LayoutParent;
struct LabelStyle;
struct LabelContext {
    unsigned unk_00;
    LabelStyle *caption_style;
    LabelStyle *screen_style;
};

struct ScreenLabel : VObj {
    unsigned char unk_04[0xc0 - 4];
};

struct LabelText {
    const unsigned short *data;
    unsigned length;
    struct Storage {
        void *buffer;
        unsigned *references;
    } storage;

    explicit LabelText(const unsigned short *s);
    ~LabelText();
};

extern "C" LabelContext *DAT_08be85fc;
extern "C" LayoutParent *FUN_089c46c0(ScreenBuilder *, int, int);
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void FUN_089d2804(ScreenLabel *, LabelStyle *, int, int);
extern "C" const unsigned short *FUN_08970dbc(LabelContext *, int);
extern "C" void FUN_0897633c(LabelText *, const unsigned short *);
extern "C" void FUN_089d1dfc(ScreenLabel *, const LabelText &, unsigned char);
extern "C" void FUN_088cc71c(LabelText::Storage *);
extern "C" void FUN_089d299c(ScreenLabel *, short, unsigned char, unsigned char);
extern "C" void FUN_0896df60(LayoutParent *, VObj *, int);

inline LabelText::LabelText(const unsigned short *s)
{
    FUN_0897633c(this, s);
}

inline LabelText::~LabelText()
{
    FUN_088cc71c(&storage);
}

extern "C" LayoutParent *FUN_089c4904(ScreenBuilder *self)
{
    enum { LayoutWidth = 200, LayoutHeight = 185, LabelTextId = 63 };
    LayoutParent *layout = FUN_089c46c0(self, LayoutWidth, LayoutHeight);
    LabelStyle *style = DAT_08be85fc->screen_style;
    ScreenLabel *label = static_cast<ScreenLabel *>(FUN_08a9e838(sizeof(ScreenLabel)));
    FUN_089d2804(label, style, 1, 0);
    FUN_089d1dfc(label, LabelText(FUN_08970dbc(DAT_08be85fc, LabelTextId)), 0);
    FUN_089d299c(label, 100, 0, 0);
    FUN_0896df60(layout, label, 1);
    return layout;
}
