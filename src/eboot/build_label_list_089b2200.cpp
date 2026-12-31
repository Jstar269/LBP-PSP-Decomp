/* LBPMATCH module=EBOOT.BIN start=0x089b2200 end=0x089b2430 symbol=FUN_089b2200 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v24, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/menu_resize_089c2960.h"

extern "C" int FUN_089b2200(ScreenBuilder *screen)
{
    ScreenLabel *label = newLabel(DAT_08be85fc->screen_style, 1);
    screen->labels.set(6, label);
    resizeMenuWidget(label, 160, 100);
    SpacerWidget *space = newSpacer(0, 2);
    LayoutParent *column = new LayoutParent;
    FUN_0896df60(column, label, 1);
    ListWidget *list = FUN_089ae920(0);
    FUN_089d9260(list, FUN_089af564(260, 1, 1, -1, 1, 0));
    FUN_089d856c(list, 3);
    FUN_0896df60(column, list, 1);
    FUN_0896df60(column, space, 1);
    FUN_0896dbfc(column, 1, 2, 0);
    FUN_0896db58(column, 1, 5, 10);
    FUN_0896e114(column, 1, 1, 0);
    FUN_0896e1e8(column, 1, 1, 0);
    return FUN_08965ea0(FUN_08966210(screen, column, 0));
}
