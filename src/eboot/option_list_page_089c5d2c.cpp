/* LBPMATCH module=EBOOT.BIN start=0x089c5d2c end=0x089c6044 symbol=FUN_089c5d2c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

extern "C" VObj *FUN_089c5d2c(ScreenBuilder *self)
{
    self->unk_20 = 2000;
    ListWidget *list = FUN_089c2f98();
    ChoiceItem *item1 = FUN_089c51d8(57, newPageMessage(29009), 0);
    ChoiceItem *item2 = FUN_089c51d8(62, newPageMessage(29002), 0);
    ChoiceItem *item3 = FUN_089c51d8(215, FUN_089c25c8(30001, 0), 0);
    ChoiceItem *item4 = FUN_089c51d8(431, newPageMessage(29017), 0);
    ChoiceItem *item5 = FUN_089c51d8(58, newPageMessage(29005), 1);
    ChoiceItem *item6 = FUN_089c51d8(110, FUN_089c25c8(30000, 0), 1);
    FUN_089d9260(list, item1);
    FUN_089d9260(list, item2);
    FUN_089d9260(list, item3);
    FUN_089d9260(list, item4);
    FUN_089d9260(list, FUN_089c30bc());
    FUN_089d9260(list, item5);
    FUN_089d9260(list, item6);
    item1->flags = 0x400;
    item2->flags = 0x100000;
    item3->flags = 0x100000;
    item4->flags = 0x400;
    item5->flags = 0x400;
    item6->flags = 0x400;
    item6->setKept();
    self->lists.set(2, list);
    self->items.set(2, item6);
    item4->setKept();
    self->items.set(10, item4);
    VObj *panel = FUN_089c2ea4();
    FUN_089da6f8(panel, FUN_089c1bb0(list));
    return FUN_089c3f78(self, panel);
}
