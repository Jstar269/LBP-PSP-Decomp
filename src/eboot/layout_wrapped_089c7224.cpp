/* LBPMATCH module=EBOOT.BIN start=0x089c7224 end=0x089c7460 symbol=FUN_089c7224 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/layout_wrapped_089c6c38.cpp; exact match verified; names and types await human review. */
#include "lbp/screen_layout.h"

extern "C" void FUN_089d1e70(ScreenLabel *, int, int);
extern "C" LayoutParent *FUN_089c6a7c(LayoutParent *, int, int, int, int);

static inline ScreenLabel *makeWrappedCaption(int id)
{
    LabelStyle *style = DAT_08be85fc->caption_style;
    ScreenLabel *label = static_cast<ScreenLabel *>(FUN_08a9e838(sizeof(ScreenLabel)));
    FUN_089d2804(label, style, 1, 0);
    FUN_089d1dfc(label, LabelText(FUN_08970dbc(DAT_08be85fc, id)), 0);
    return label;
}

extern "C" int FUN_089c7224(ScreenBuilder *self)
{
    LayoutParent *layout = static_cast<LayoutParent *>(FUN_08a9e838(104));
    FUN_0896cc58(layout);
    FUN_0896db58(layout, 1, 5, 0);
    FUN_0896dbfc(layout, 1, 1, 20);
    ScreenLabel *label1 = makeWrappedCaption(244);
    FUN_089d1e70(label1, 4, 0);
    ScreenLabel *label2 = makeWrappedCaption(245);
    FUN_089d1e70(label2, 4, 0);
    ScreenLabel *label3 = makeWrappedCaption(569);
    FUN_089d1e70(label3, 3, 0);
    FUN_0896df60(layout, label1, 1);
    FUN_0896df60(layout, label3, 1);
    FUN_0896df60(layout, label2, 1);
    LayoutParent *wrapped = FUN_089c6a7c(layout, 234, 17, 0x84d0, 0x84d1);
    return FUN_089c34d8(self, wrapped, 1, 0, 0, 0x7f000000);
}
