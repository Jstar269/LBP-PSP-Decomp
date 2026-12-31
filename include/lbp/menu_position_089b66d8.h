#ifndef LBP_MENU_POSITION_089B66D8_H
#define LBP_MENU_POSITION_089B66D8_H
/* Move a menu widget, notify its parent and refresh its drawing transform. */
#include "lbp/vfpu.h"
#include "lbp/column_0896df60.h"
#include "lbp/widget_base_08973bc8.h"

static inline void refreshMenuWidget(BaseWidget *widget)
{
    Transform_0896df60 *transform = reinterpret_cast<Transform_0896df60 *>(widget->visual);
    if (transform) {
        float sx = value(VFPU(raw)(transform->scale[0][0]));
        float sy = value(VFPU(raw)(transform->scale[1][1]));
        FUN_089e1a14(sx, sy, transform, transform->anchor, &widget->rect);
    }
}

static inline void moveTo(BaseWidget *widget, short x, short y)
{
    if (widget->rect.x != x || widget->rect.y != y) {
        widget->rect.x = x;
        widget->rect.y = y;
        widget->tellParent(BaseWidget::Moved);
        widget->slot11(BaseWidget::Moved);
        refreshMenuWidget(widget);
    }
}

#endif
