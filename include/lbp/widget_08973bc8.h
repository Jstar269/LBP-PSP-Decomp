#ifndef LBP_WIDGET_08973BC8_H
#define LBP_WIDGET_08973BC8_H
/* Base of the interface widgets: flags, parent, rectangle and the matrix that scales the widget. */
#include "lbp/vfpu.h"

inline int larger(int a, int b) { return a > b ? a : b; }
inline short largerSide(const short &a, const short &b) { return a < b ? b : a; }

#include "lbp/widget_base_08973bc8.h"

struct WidgetVisual {
    union {
        M4 m;
        float cells[4][4];
    };
    int anchor;
    float scaleX() const { return value(VFPU(raw)(cells[0][0])); }
    float scaleY() const { return value(VFPU(raw)(cells[1][1])); }
};

struct WidgetDraw;

extern "C" {
void FUN_089e1a14(WidgetVisual *, int anchor, const WidgetRect *, float x, float y);
void FUN_089667c0(void *);
}

inline void BaseWidget::updateVisual()
{
    if (visual)
        FUN_089e1a14(visual, visual->anchor, &rect, visual->scaleX(), visual->scaleY());
}
#endif
