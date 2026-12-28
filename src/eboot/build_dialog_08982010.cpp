/* LBPMATCH module=EBOOT.BIN start=0x08982010 end=0x08982230 symbol=FUN_08982010 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/layout_wrapped_089c7224.cpp; exact match verified; names and types await human review. */
#include "lbp/screen_layout.h"

struct ScreenBuilder_08982010 {
    char pad_00[0x20];
    int timeout_20;
};

struct ListWidget_08982010;
struct ListWidgetVtbl_08982010 {
    void *slots[13];
    void (*set_style)(ListWidget_08982010 *, void *);
};

struct ListWidget_08982010 : VObj {
    char pad_04[0x118];
};

struct EmptyTag_08982010 {};

struct CaptionSlot_08982010 {
    void *p;
    ~CaptionSlot_08982010();
};

extern "C" {
    void FUN_0896e114(LayoutParent *, int, int, int);
    void FUN_089d86bc(ListWidget_08982010 *, int, int);
    void *FUN_08966598(int);
    CaptionSlot_08982010 FUN_0880f20c(int, const EmptyTag_08982010 &);
    CaptionSlot_08982010 FUN_08974408(int, const EmptyTag_08982010 &);
    VObj *FUN_089c49cc(int, const CaptionSlot_08982010 &);
    void FUN_089d9260(ListWidget_08982010 *, VObj *);
    void FUN_08970b6c(void *);
    void FUN_089d856c(ListWidget_08982010 *, int);
    void FUN_0896a644(VObj *, ScreenLabel *, LayoutParent *, int, int, int, int);
}

inline CaptionSlot_08982010::~CaptionSlot_08982010()
{
    if (p)
        FUN_08970b6c(p);
}

extern "C" LayoutParent *FUN_08982010(ScreenBuilder_08982010 *self)
{
    self->timeout_20 = 2000;
    LayoutParent *root = FUN_089c46c0(reinterpret_cast<ScreenBuilder *>(self), 75, 125);

    LabelStyle *style = DAT_08be85fc->screen_style;
    ScreenLabel *label = static_cast<ScreenLabel *>(FUN_08a9e838(sizeof(ScreenLabel)));
    FUN_089d2804(label, style, 1, 0);
    FUN_089d1dfc(label, LabelText(FUN_08970dbc(DAT_08be85fc, 236)), 0);
    FUN_089d299c(label, 37, 0, 0);

    LayoutParent *panel = static_cast<LayoutParent *>(FUN_08a9e838(104));
    FUN_0896cc58(panel);
    FUN_0896dbfc(panel, 1, 2, 0);
    FUN_0896e114(panel, 1, 1, 0);

    ListWidget_08982010 *list = static_cast<ListWidget_08982010 *>(FUN_08a9e838(284));
    FUN_089d86bc(list, 0, 10);
    reinterpret_cast<ListWidgetVtbl_08982010 *>(list->vtable)->set_style(list, FUN_08966598(0));

    FUN_089d9260(list, FUN_089c49cc(205, FUN_0880f20c(4020, EmptyTag_08982010())));
    FUN_089d9260(list, FUN_089c49cc(206, FUN_08974408(1000, EmptyTag_08982010())));

    FUN_089d856c(list, 3);
    FUN_0896df60(panel, list, 1);

    VObj *wrapper = static_cast<VObj *>(FUN_08a9e838(40));
    FUN_0896a644(wrapper, label, panel, 1, 1, 20, 0);
    FUN_0896df60(root, wrapper, 1);
    return root;
}
