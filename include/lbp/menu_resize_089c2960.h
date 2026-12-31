#ifndef LBP_MENU_RESIZE_089C2960_H
#define LBP_MENU_RESIZE_089C2960_H
/* The widget interface of the menu builder's opaque labels, images and columns. */
#include "lbp/vfpu.h"
#include "lbp/menu_layout_089af0f8.h"
#include "lbp/widget_base_08973bc8.h"
struct TbGridImage;

inline void notifyMenuLayout(BaseWidget *widget, int changes)
{
    widget->tellParent(changes);
    widget->slot11(changes);
    Transform_0896df60 *transform = reinterpret_cast<Transform_0896df60 *>(widget->visual);
    if (transform) {
        float sx = value(VFPU(raw)(transform->scale[0][0]));
        float sy = value(VFPU(raw)(transform->scale[1][1]));
        FUN_089e1a14(sx, sy, transform, transform->anchor, &widget->rect);
    }
}

inline void resizeMenuWidget(VObj *item, short width, short height)
{
    BaseWidget *widget = reinterpret_cast<BaseWidget *>(item);
    if (widget->rect.w != width || widget->rect.h != height) {
        widget->rect.w = width;
        widget->rect.h = height;
        notifyMenuLayout(widget, BaseWidget::Resized);
    }
}

extern "C" void FUN_089ce064(TbGridImage *, const ResourceSlot &);
inline VObj *newGridImage(const ResourceSlot &image)
{
    TbGridImage *item = static_cast<TbGridImage *>(FUN_08a9e838(52));
    FUN_089ce064(item, image);
    return reinterpret_cast<VObj *>(item);
}
#endif
