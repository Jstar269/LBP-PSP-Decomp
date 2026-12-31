#ifndef LBP_LAYOUT_CHILDREN_0896C4BC_H
#define LBP_LAYOUT_CHILDREN_0896C4BC_H
/* Positioning active children along one axis of the widget box. */
#include "lbp/widget_08965ea0.h"
#include "lbp/list_assign_088adcb8.h"

static inline short lengthOf(const Widget_08965ea0 *widget, short WidgetBox::*dimension)
{
    return widget->box.*dimension;
}

static inline void includeChild(const Widget_08965ea0 *child, short WidgetBox::*pos,
                                short WidgetBox::*size, short &low, short &high)
{
    const WidgetBox *rect = &child->box;
    int start = rect->*pos;
    low = low < start ? low : start;
    int end = (short)(start + rect->*size);
    high = high > end ? high : end;
}
#endif
