#ifndef LBP_WIDGET_SCALE_08A3CD58_H
#define LBP_WIDGET_SCALE_08A3CD58_H
/* Read both diagonal entries through the same scalar lane when refitting the transform. */
#include "lbp/widget_column_0896cc58.h"

inline void Widget_08965ea0::refit()
{
    if (transform) {
        V4 scale = VFPU(raw)(transform->m[0][0]);
        float sx = value(scale);
        scale = VFPU(set)(scale, transform->m[1][1], 0);
        float sy = value(scale);
        FUN_089e1a14(transform, transform->anchor, &box, sx, sy);
    }
}

#endif
