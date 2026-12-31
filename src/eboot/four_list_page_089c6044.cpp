/* LBPMATCH module=EBOOT.BIN start=0x089c6044 end=0x089c6258 symbol=FUN_089c6044 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

extern "C" {
    VObj *FUN_089c5d2c(ScreenBuilder *);
    VObj *FUN_089c5790(ScreenBuilder *);
    VObj *FUN_089c5b18(ScreenBuilder *);
    VObj *FUN_089c53a8(ScreenBuilder *);
}

extern "C" VObj *FUN_089c6044(ScreenBuilder *self)
{
    self->lists.init(0, 5);
    self->items.init(0, 15);
    LayoutParent *layout = new LayoutParent;
    VObj *page1 = FUN_089c5d2c(self);
    VObj *page2 = FUN_089c5790(self);
    VObj *page3 = FUN_089c5b18(self);
    VObj *page4 = FUN_089c53a8(self);
    self->slots_58.set(0, page1);
    self->slots_58.set(1, page2);
    self->slots_58.set(2, page3);
    self->slots_58.set(3, page4);
    FUN_0896df60(layout, page1, 1);
    FUN_0896df60(layout, page2, 1);
    FUN_0896df60(layout, page3, 1);
    FUN_0896df60(layout, page4, 1);
    FUN_0896e1e8(layout, 1, 1, 0);
    FUN_0896e114(layout, 1, 1, 0);
    return FUN_089c3f78(self, layout);
}
