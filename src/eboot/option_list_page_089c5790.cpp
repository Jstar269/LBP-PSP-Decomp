/* LBPMATCH module=EBOOT.BIN start=0x089c5790 end=0x089c5b18 symbol=FUN_089c5790 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; MATCH-PENDING matching idiom: the state word is set through the base class without byte members, where the sibling pages 0x089c5d2c and 0x089c53a8 need Widget::setKept; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

extern "C" VObj *FUN_089c5790(ScreenBuilder *self)
{
    self->unk_20 = 2000;
    ListWidget *list = FUN_089c2f98();
    ChoiceItem *item1 = FUN_089c51d8(431, newPageMessage(29021), 0);
    ChoiceItem *item2 = FUN_089c51d8(16, newPageMessage(29020), 0);
    ChoiceItem *item3 = FUN_089c51d8(433, newPageMessage(29014), 0);
    FUN_089d9260(list, FUN_089c51d8(57, newPageMessage(29009), 0));
    FUN_089d9260(list, item3);
    FUN_089d9260(list, item2);
    FUN_089d9260(list, item1);
    FUN_089d9260(list, FUN_089c30bc());
    ChoiceItem *item4 = FUN_089c51d8(110, FUN_089c25c8(30000, 0), 1);
    ChoiceItem *item5 = FUN_089c51d8(196, newPageMessage(29008), 1);
    FUN_089d9260(list, FUN_089c51d8(58, newPageMessage(29005), 1));
    FUN_089d9260(list, item4);
    FUN_089d9260(list, item5);
    VObj *panel = FUN_089c2ea4();
    FUN_089da6f8(panel, FUN_089c1bb0(list));
    item4->addState(0x800);
    self->items.set(3, item4);
    item5->addState(0x800);
    self->items.set(7, item5);
    item1->addState(0x800);
    self->items.set(11, item1);
    item2->addState(0x800);
    self->items.set(13, item2);
    item3->addState(0x800);
    self->items.set(14, item3);
    return FUN_089c3f78(self, panel);
}
