#ifndef LBP_SCREEN_LAYOUT_H
#define LBP_SCREEN_LAYOUT_H
/* Screen layout construction with a temporary label string. */
#include "lbp/rd3b_list.h"
#include "lbp/rd3b_vobject.h"

struct ScreenBuilder;
struct LayoutParent;
struct LabelStyle;
struct SlotResource;
struct ScreenInfo_089c4b40;
/* The pictures by their number. */
struct IconTable {
    SlotResource *items[164];
    SlotResource *&operator[](int index) { return items[index]; }
};
struct LabelContext {
    unsigned unk_00;
    LabelStyle *caption_style;
    LabelStyle *screen_style;
    IconTable icons;                  /* +0x0c */
    int language;                     /* +0x29c */
    char unk_2a0[24];
    struct ScreenInfo_089c4b40 *screen_info;  /* +0x2b8 */
};

struct ScreenLabel : VObj {
    unsigned flags;                   /* +0x04: 8 while the text has to be laid out again */
    int unk_08[2];
    short width;                      /* +0x10 */
    short unk_12;
    int unk_14;
    int text[4];                      /* +0x18 */
    LabelStyle *style;                /* +0x28 */
    int unk_2c[3];
    char lines[0xb0 - 0x38];          /* +0x38 */
    unsigned colour;                  /* +0xb0: 0xafffffff on the toggle items */
    unsigned outline;                 /* +0xb4: 0x60000000 where a subtitle has one */
    ListLink icons;                   /* +0xb8 */
};

struct LabelText {
    const unsigned short *data;
    unsigned length;
    struct Storage {
        void *buffer;
        unsigned *references;
    } storage;

    explicit LabelText(const unsigned short *s);
    explicit LabelText(const Storage &owner);     /* shares a counted text */
    ~LabelText();
};

extern "C" LabelContext *DAT_08be85fc;
extern "C" LayoutParent *FUN_089c46c0(ScreenBuilder *, int, int);
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void FUN_089d2804(ScreenLabel *, LabelStyle *, int, int);
extern "C" const unsigned short *FUN_08970dbc(LabelContext *, int);
extern "C" void FUN_0897633c(LabelText *, const unsigned short *);
extern "C" void FUN_089762a0(LabelText *, const LabelText::Storage &);
extern "C" void FUN_089d1dfc(ScreenLabel *, const LabelText &, unsigned char);
extern "C" void FUN_088cc71c(LabelText::Storage *);
extern "C" void FUN_089d299c(ScreenLabel *, short, unsigned char, unsigned char);
extern "C" void FUN_0896df60(LayoutParent *, VObj *, int);

inline LabelText::LabelText(const unsigned short *s)
{
    FUN_0897633c(this, s);
}

inline LabelText::LabelText(const Storage &owner)
{
    FUN_089762a0(this, owner);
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
