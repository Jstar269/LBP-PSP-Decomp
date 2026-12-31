/* LBPMATCH module=EBOOT.BIN start=0x089c53a8 end=0x089c5790 symbol=FUN_089c53a8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"
#include "lbp/service_status_flags.h"

extern "C" VObj *FUN_089c53a8(ScreenBuilder *self)
{
    self->unk_20 = 2000;
    ListWidget *list = FUN_089c2f98();
    ChoiceItem *item1 = FUN_089c51d8(59, newPageMessage(29009), 0);
    ChoiceItem *item2 = FUN_089c51d8(431, newPageMessage(29021), 0);
    ChoiceItem *item3 = FUN_089c51d8(16, newPageMessage(29020), 0);
    item1->flags = 0x100;
    item2->flags = 0x80200;
    item3->flags = 0x400;
    FUN_089d9260(list, item1);
    FUN_089d9260(list, item3);
    FUN_089d9260(list, item2);
    if (DAT_08bedb1c->isEnabled()) {
        ChoiceItem *item = FUN_089c51d8(134, newPageMessage(29015), 0);
        item->flags = 2;
        FUN_089d9260(list, item);
    }
    FUN_089d9260(list, FUN_089c30bc());
    FUN_089d9260(list, FUN_089c51d8(58, newPageMessage(29005), 1));
    ChoiceItem *item4 = FUN_089c51d8(110, FUN_089c25c8(30000, 0), 1);
    ChoiceItem *item5 = FUN_089c51d8(196, newPageMessage(29008), 1);
    FUN_089d9260(list, item4);
    FUN_089d9260(list, item5);
    item4->setKept();
    self->items.set(1, item4);
    item5->setKept();
    self->items.set(5, item5);
    self->lists.set(1, list);
    item2->setKept();
    self->items.set(9, item2);
    item3->setKept();
    self->items.set(12, item3);
    VObj *panel = FUN_089c2ea4();
    FUN_089da6f8(panel, FUN_089c1bb0(list));
    return FUN_089c3f78(self, panel);
}
