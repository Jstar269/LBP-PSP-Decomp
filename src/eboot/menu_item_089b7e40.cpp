/* LBPMATCH module=EBOOT.BIN start=0x089b7e40 end=0x089b7f6c symbol=FUN_089b7e40 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/ui_item_089b7bc4.h"

extern "C" UiItem *FUN_089b7e40(Menu *menu)
{
    MenuGroup *group = FUN_089aea90(FUN_08966598(0));
    UiItem *entry = FUN_089af564(749, 1, 5, -1, 1, 0);
    FUN_089d9260(group, entry);
    UiItem *panel = FUN_089b2430(menu, 750, group, 0, 1);
    UiItem *item = FUN_089b3bec(menu, panel, 220, 130);
    item->setPosition(130, 150);
    return item;
}
