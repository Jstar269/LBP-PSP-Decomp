/* LBPMATCH module=EBOOT.BIN start=0x089b6214 end=0x089b6484 symbol=FUN_089b6214 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v27, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/menu_layout_089af0f8.h"
#include "lbp/widget_base_08973bc8.h"

inline LabelContext *&resources() { static LabelContext *table; return table; }

extern "C" VObj *FUN_089b1314(ScreenBuilder *, int, int, int);

inline void BaseWidget::updateVisual()
{
    Transform_0896df60 *t = reinterpret_cast<Transform_0896df60 *>(visual);
    if (t) {
        float sx = value(VFPU(raw)(t->scale[0][0]));
        float sy = value(VFPU(raw)(t->scale[1][1]));
        FUN_089e1a14(sx, sy, t, t->anchor, &rect);
    }
}

static inline void moveTo(BaseWidget *item, short x, short y)
{
    if (item->rect.x != x || item->rect.y != y) {
        item->rect.x = x;
        item->rect.y = y;
        item->tellParent(BaseWidget::Moved);
        item->slot11(BaseWidget::Moved);
        item->updateVisual();
    }
}

extern "C" VObj *FUN_089b6214(ScreenBuilder *menu)
{
    VObj *base = FUN_089b1314(menu, 180, 0, 3);
    LabelStyle *style = resources()->caption_style;
    ScreenLabel *label = newLabel(style, 0);
    LayoutParent *column = new LayoutParent;
    FUN_089d1dfc(label, LabelText(FUN_08970dbc(resources(), 883)), 0);
    FUN_089d299c(label, 180, 0, 0);
    menu->labels.set(19, label);
    FUN_0896df60(column, label, 1);
    FUN_0896dbfc(column, 1, 3, 0);
    FUN_0896db58(column, 1, 5, 1);
    LinkedLayout *pair = static_cast<LinkedLayout *>(::operator new(sizeof(LinkedLayout)));
    FUN_0896a644(pair, base, column, 0, 1, 6, 0);
    VObj *panel = FUN_089b3d84(menu, pair, 180, 200, 1);
    if (panel) {
        moveTo(reinterpret_cast<BaseWidget *>(panel), 280, 5);
        menu->slots_58.set(16, panel);
        FUN_0896b048(panel, 0);
    }
    return panel;
}
