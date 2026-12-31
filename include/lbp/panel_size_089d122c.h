#ifndef LBP_PANEL_SIZE_089D122C_H
#define LBP_PANEL_SIZE_089D122C_H
/* Resize a layout panel and refit its optional transform about the same anchor. */
#include "lbp/layout_panel_0896cba8.h"
#include "lbp/widget_column_0896cc58.h"

void fitPanel(WidgetTransform *, int, const WidgetRect *, float, float);

static inline void refitPanel(LayoutPanel_0896cba8 *panel)
{
    WidgetTransform *visual = static_cast<WidgetTransform *>(panel->effect);
    if (visual) {
        float sx = value(VFPU(raw)(visual->m[0][0]));
        float sy = value(VFPU(raw)(visual->m[1][1]));
        fitPanel(visual, visual->anchor, &panel->rect, sx, sy);
    }
}

static inline void setPanelSize(LayoutPanel_0896cba8 *panel, short w, short h)
{
    panel->rect.w = w;
    panel->rect.h = h;
    unsigned flags = panel->flags | Widget_08965ea0::Resized;
    if (panel->parent)
        panel->parent->notify(flags);
}
#endif
