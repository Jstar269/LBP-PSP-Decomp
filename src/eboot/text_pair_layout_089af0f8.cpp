/* LBPMATCH module=EBOOT.BIN start=0x089af0f8 end=0x089af2dc symbol=FUN_089af0f8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

extern "C" LayoutParent *FUN_089af0f8(const unsigned short *title, const unsigned short *text)
{
    LayoutParent *layout = new LayoutParent;
    FUN_0896dbfc(layout, 1, 2, 0);
    FUN_0896db58(layout, 1, 5, 10);
    FUN_0896e114(layout, 1, 1, 0);
    FUN_0896e1e8(layout, 1, 1, 0);

    ScreenLabel *label = newLabel(DAT_08be85fc->screen_style, 1);
    FUN_089d1dfc(label, LabelText(OwnedText(title)), 0);
    FUN_089d299c(label, 240, 0, 0);
    FUN_0896df60(layout, label, 1);

    label = newLabel(DAT_08be85fc->caption_style, 1);
    FUN_089d1dfc(label, LabelText(OwnedText(text)), 0);
    FUN_089d299c(label, 240, 0, 0);
    FUN_0896df60(layout, label, 1);
    return layout;
}
