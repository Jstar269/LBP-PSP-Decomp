/* LBPMATCH module=EBOOT.BIN start=0x089b7f6c end=0x089b80a0 symbol=FUN_089b7f6c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/ui_item_089b7bc4.h"

extern "C" UiItem *FUN_089b7f6c(Menu *menu)
{
    MenuGroup *group = FUN_089aea90(FUN_08966598(0));
    FUN_089d9260(group, FUN_089b0c8c(790, 21002));
    FUN_089d9260(group, FUN_089b0c8c(791, 21003));
    UiItem *panel = FUN_089b2430(menu, 789, group, 0, 0);
    UiItem *item = FUN_089b3bec(menu, panel, 220, 130);
    item->setPosition(130, 150);
    return item;
}
