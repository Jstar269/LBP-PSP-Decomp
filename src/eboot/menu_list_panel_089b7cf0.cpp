/* LBPMATCH module=EBOOT.BIN start=0x089b7cf0 end=0x089b7e40 symbol=FUN_089b7cf0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v16, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/menu_groups_089b5a2c.h"

extern "C" void FUN_089afe98(unsigned char, Menu *, MenuGroup *);

extern "C" UiItem *FUN_089b7cf0(Menu *menu)
{
    MenuGroup *group = FUN_089aea90(FUN_08966598(0));
    menu->groups.set(2, group);
    UiItem *panel = FUN_089b2430(menu, 748, group, 0, 1);
    UiItem *item = FUN_089b3bec(menu, panel, 220, 130);
    item->setPosition(130, 150);
    FUN_089afe98(0, menu, group);
    return item;
}
