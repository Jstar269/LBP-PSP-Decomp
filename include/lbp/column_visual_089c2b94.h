#ifndef LBP_COLUMN_VISUAL_089C2B94_H
#define LBP_COLUMN_VISUAL_089C2B94_H
/* Refit the widget transform using the column header's declaration of the scaling function. */
#include "lbp/column_0896df60.h"
#include "lbp/widget_base_08973bc8.h"
#include "lbp/rows_089d90e8.h"
inline void BaseWidget::updateVisual()
{
    if (visual) {
        struct Scale_089c2b94 { Rows matrix; int anchor; };
        Scale_089c2b94 *scale = reinterpret_cast<Scale_089c2b94 *>(visual);
        float x = value(VFPU(raw)(scale->matrix.f[0]));
        float y = value(VFPU(raw)(scale->matrix.f[5]));
        FUN_089e1a14(x, y, reinterpret_cast<Transform_0896df60 *>(visual), scale->anchor, &rect);
    }
}

#endif
