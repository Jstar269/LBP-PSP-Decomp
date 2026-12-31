/* LBPMATCH module=EBOOT.BIN start=0x089b5a2c end=0x089b5b7c symbol=FUN_089b5a2c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v16, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/menu_groups_089b5a2c.h"

extern "C" MenuGroup *FUN_089ae9ac(int, int, int, int, int, int, int, unsigned char);
extern "C" void FUN_089667c0(MenuGroup *);

extern "C" UiItem *FUN_089b5a2c(Menu *menu)
{
    MenuGroup *group = FUN_089ae9ac(32, 32, 4, 16, 4, 2, 64, 0);
    menu->unk_28.set(0, group);
    FUN_089667c0(group);
    UiItem *panel = FUN_089b2430(menu, 752, group, 0, 0);
    UiItem *item = FUN_089b3d84(menu, panel, 149, 235, 0);
    item->setPosition(300, 10);
    return item;
}
