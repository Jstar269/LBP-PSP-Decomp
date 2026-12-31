#ifndef LBP_CANVAS_CLIP_089692B0_H
#define LBP_CANVAS_CLIP_089692B0_H
/* The clip stack following the position and tint stacks on a drawing canvas. */
#include "lbp/canvas_state_089df154.h"
#include "lbp/vfpu.h"
struct DrawRect_089692b0 {
    short x, y, width, height;
};
struct ClipCanvas_089692b0 : Canvas_089df154 {
    StateStack_089df154<DrawRect_089692b0> clips;
    M4 &transform() {
        return reinterpret_cast<M4 *>(positions.items)[positions.top];
    }
};
extern "C" void FUN_089692b0(ClipCanvas_089692b0 *, const DrawRect_089692b0 *);
#endif
