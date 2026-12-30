#ifndef LBP_WIDGET_08965EA0_H
#define LBP_WIDGET_08965EA0_H
#include "lbp/widget_column_0896cc58.h"
#include "lbp/vfpu.h"

inline void Widget_08965ea0::refit()
{
    if (transform) {
        float sx = value(VFPU(raw)(transform->m[0][0]));
        float sy = value(VFPU(raw)(transform->m[1][1]));
        FUN_089e1a14(transform, transform->anchor, &box, sx, sy);
    }
}
#endif
