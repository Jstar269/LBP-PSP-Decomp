#ifndef LBP_CANVAS_MATRIX_089DC218_H
#define LBP_CANVAS_MATRIX_089DC218_H
/* The matrix stack in the canvas and the clip stack following its colour stack. */
#include "lbp/canvas_state_089df154.h"
#include "lbp/vfpu.h"
#include "lbp/widget_geometry.h"

struct ClippedCanvas_089dc218 : Canvas_089df154 {
    StateStack_089df154<WidgetRect> clips;
};

inline void pushMatrix(Canvas_089df154 *canvas, const M4 &local)
{
    StateStack_089df154<void *> &stack = canvas->positions;
    void *storage = stack.items;
    M4 *matrices = static_cast<M4 *>(storage);
    M4 matrix = local;
    if (stack.size())
        matrix = VFPU(vmmul_q)(local, matrices[stack.top]);
    matrices[++stack.top] = matrix;
    stack.changed = true;
}
#endif
