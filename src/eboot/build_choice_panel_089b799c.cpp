/* LBPMATCH module=EBOOT.BIN start=0x089b799c end=0x089b7bc4 symbol=FUN_089b799c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v24, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/menu_resize_089c2960.h"

struct Panel_089b799c : LayoutParent {
    unsigned colour;
};
extern "C" void FUN_0896e3a8(Panel_089b799c *);
extern "C" VObj *FUN_089b3bec(ScreenBuilder *, VObj *, int, int);

static inline void movePanel(BaseWidget *widget, short x, short y)
{
    if (widget->rect.x != x || widget->rect.y != y) {
        widget->rect.x = x;
        widget->rect.y = y;
        notifyMenuLayout(widget, BaseWidget::Moved);
    }
}

extern "C" Panel_089b799c *FUN_089b799c(ScreenBuilder *screen)
{
    MenuItem *choice = FUN_089af564(745, 1, 10, -1, 1, 170);
    ListWidget *list = FUN_089aea90(FUN_08966598(0));
    FUN_089d9260(list, FUN_089af564(744, 1, 9, -1, 1, 170));
    FUN_089d9260(list, choice);
    screen->items.set(1, choice);
    FUN_0896b048(choice, 0);
    VObj *content = FUN_089b2430(screen, 11, reinterpret_cast<ItemGrid_089dfaec *>(list), 0, 1);
    VObj *box = FUN_089b3bec(screen, content, 220, 130);
    Panel_089b799c *panel = static_cast<Panel_089b799c *>(FUN_08a9e838(sizeof(Panel_089b799c)));
    FUN_0896e3a8(panel);
    FUN_0896df60(panel, box, 1);
    FUN_0896e114(panel, 1, 1, 0);
    FUN_0896e1e8(panel, 1, 1, 0);
    panel->colour = 0xffffff;
    movePanel(reinterpret_cast<BaseWidget *>(panel), 130, 150);
    screen->slots_58.set(10, panel);
    return panel;
}
