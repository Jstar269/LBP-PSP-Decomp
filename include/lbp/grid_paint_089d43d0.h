#ifndef LBP_GRID_PAINT_089D43D0_H
#define LBP_GRID_PAINT_089D43D0_H
/* Transform and clip stacks used while painting the visible cells of a scrolling grid. */
#include "lbp/canvas_state_089df154.h"
#include "lbp/grid_list_types.h"

struct TbDrawContext {
    PrimEmitter emitter;
    StateStack_089df154<M4> matrices;
    StateStack_089df154<unsigned> colours;
    StateStack_089df154<TbBounds> clips;

    void pushMatrix(const RowMatrix &local)
    {
        M4 result = local.m;
        if (matrices.size())
            result = VFPU(vmmul_q)(result, matrices.back());
        matrices.push(result);
    }

    void translate(short x, short y)
    {
        float tx = x / 32767.0f;
        float ty = y / 32767.0f;
        RowMatrix local;
        M4 identity = VFPU(vmidt_q)();
        local.m = identity;
        V4 translation;
        translation = VFPU(seti)(translation, 0, 2);
        translation = VFPU(set)(translation, tx, 0);
        translation = VFPU(set)(translation, ty, 1);
        translation = VFPU(set)(translation, 1.0f, 3);
        local.r[3] = translation;
        pushMatrix(local);
    }
};

extern "C" {
    void FUN_089692b0(TbDrawContext *, const TbBounds *);
    void drawGridChild(TbChild *, TbDrawContext *);
    void FUN_089df154(void *, TbDrawContext *);
}

template<class Grid>
VFPU_INLINE void paintVisibleCells(Grid *grid, TbDrawContext *canvas, const short &x, const short &y,
                              ListLink *const &first, ListLink *const &last)
{
    grid->target->vt->beginDraw(grid->target, canvas);
    TbBounds clip = {x, y, grid->bounds.width, grid->bounds.height};
    FUN_089692b0(canvas, &clip);
    for (ListLink *it = first; it != last; it = it->next) {
        TbChild *child = static_cast<TbCell *>(it)->placement.child;
        if (child != grid->target->unk_0c && child != grid->target->unk_10)
            drawGridChild(child, canvas);
    }
    grid->target->vt->drawFront(grid->target, canvas);
}
#endif
