/* LBPMATCH module=EBOOT.BIN start=0x089b010c end=0x089b0378 symbol=FUN_089b010c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

extern "C" int FUN_089b010c(ScreenBuilder *self)
{
    LayoutParent *layout = new LayoutParent;
    ListWidget *list = newList(1, 10);
    listMethods(list)->set_style(list, FUN_089666e0());

    LabelContext *context = DAT_08be85fc;
    bool flag = context->language != 16;
    LabelStyle *style = context->caption_style;
    TextGrid *grid = static_cast<TextGrid *>(FUN_08a9e838(sizeof(TextGrid)));
    FUN_089d1768(grid, style, 200, 200, 16, flag);
    self->labels.set(7, grid->text);
    FUN_089d9260(list, newLayoutItem(grid, 2));

    ListWidget *choices = FUN_089ae920(0);
    FUN_089d9260(choices, FUN_089af564(260, 1, 45, -1, 1, 0));
    FUN_089d9260(choices, FUN_089af564(17, 1, 46, -1, 1, 0));
    FUN_089d856c(choices, 3);
    FUN_089d9260(list, newLayoutItem(choices, 2));
    FUN_089d856c(list, 3);
    FUN_0896df60(layout, list, 1);
    FUN_0896df60(layout, newSpacer(0, 2), 1);
    FUN_0896dbfc(layout, 1, 2, 0);
    FUN_0896db58(layout, 1, 5, 2);
    FUN_0896e1e8(layout, 1, 1, 0);
    FUN_0896e114(layout, 1, 1, 0);
    return FUN_08965ea0(FUN_08966210(self, layout, 0));
}
