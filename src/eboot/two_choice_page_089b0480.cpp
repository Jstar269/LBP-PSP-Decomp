/* LBPMATCH module=EBOOT.BIN start=0x089b0480 end=0x089b070c symbol=FUN_089b0480 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

extern "C" int FUN_089b0480(ScreenBuilder *self)
{
    ScreenLabel *status = newLabel(DAT_08be85fc->caption_style, 1);
    FUN_089d1dfc(status, LabelText(static_cast<const unsigned short *>(0)), 0);
    self->labels.set(9, status);

    ScreenLabel *question = newLabel(DAT_08be85fc->caption_style, 1);
    setCaption(question, 868);

    ListWidget *choices = FUN_089ae920(0);
    FUN_089d9260(choices, FUN_089af564(260, 1, 63, -1, 1, 0));
    FUN_089d9260(choices, FUN_089af564(17, 1, 64, -1, 1, 0));
    FUN_089d856c(choices, 3);

    LayoutParent *layout = new LayoutParent;
    FUN_089d299c(status, 160, 0, 0);
    FUN_0896df60(layout, status, 1);
    FUN_089d299c(question, 160, 0, 0);
    FUN_0896df60(layout, question, 1);
    FUN_0896df60(layout, choices, 1);
    FUN_0896df60(layout, newSpacer(0, 2), 1);
    FUN_0896dbfc(layout, 1, 2, 0);
    FUN_0896db58(layout, 1, 5, 10);
    FUN_0896e114(layout, 1, 1, 0);
    FUN_0896e1e8(layout, 1, 1, 0);
    return FUN_08965ea0(FUN_08966210(self, layout, 0));
}
