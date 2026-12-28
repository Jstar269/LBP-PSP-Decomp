#ifndef LBP_SCREEN_LAYOUT_H
#define LBP_SCREEN_LAYOUT_H
/* Screen layout construction with a temporary label string. */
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
    unsigned char unk_04[0xb4 - 4];
    unsigned outline;                 /* +0xb4: 0x60000000 where a subtitle has one */
    unsigned char unk_b8[0xc0 - 0xb8];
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


extern "C" void FUN_0896cc58(LayoutParent *);
extern "C" void FUN_0896db58(LayoutParent *, int, int, int);
extern "C" void FUN_0896dbfc(LayoutParent *, int, int, int);
extern "C" int FUN_089c34d8(ScreenBuilder *, LayoutParent *, int, int, int, unsigned);
inline ScreenLabel *makeCaption(int id)
{
    LabelStyle *style = DAT_08be85fc->caption_style;
    ScreenLabel *label = static_cast<ScreenLabel *>(FUN_08a9e838(sizeof(ScreenLabel)));
    FUN_089d2804(label, style, 0, 0);
    FUN_089d1dfc(label, LabelText(FUN_08970dbc(DAT_08be85fc, id)), 0);
    return label;
}
#endif
