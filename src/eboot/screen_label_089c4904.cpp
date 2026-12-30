/* LBPMATCH module=EBOOT.BIN start=0x089c4904 end=0x089c49cc symbol=FUN_089c4904 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane cx1202b, Codex GPT-6); revised in ad1229-prd2/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/screen_layout.h"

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
