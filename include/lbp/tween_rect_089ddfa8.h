#ifndef LBP_TWEEN_RECT_089DDFA8_H
#define LBP_TWEEN_RECT_089DDFA8_H
/* Start the widget's rectangle tween from a rectangle expanded by a margin on each side. */
#include "lbp/widget_08973bc8.h"
#include "lbp/vector_steps_08966e24.h"

extern "C" void FUN_08966e24(VectorSteps_08966e24 *, const V4 *, const V4 *);
extern "C" WidgetRect FUN_089dc080(V4);

inline void startRect(VectorSteps_08966e24 &steps, const WidgetRect &box, short dx, short dy)
{
    V4 from = { float(short(box.x - dx)), float(short(box.y - dy)),
                float(short(box.w + 2 * dx)), float(short(box.h + 2 * dy)) };
    FUN_08966e24(&steps, &from, &steps.to);
}
#endif
