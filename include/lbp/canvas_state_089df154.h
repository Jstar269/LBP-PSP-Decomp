#ifndef LBP_CANVAS_STATE_089DF154_H
#define LBP_CANVAS_STATE_089DF154_H
/* The drawing context that a widget tree is drawn with: stacks of positions and colours, each with a changed flag. */

template <class T>
struct StateStack_089df154 {
    T *items;
    short top; /* index of the newest entry, -1 when there is none */
    short unk_06;
    bool changed;

    short size() const { return top + 1; }
    const T &back() const { return items[top]; }
    void push(const T &value)
    {
        changed = true;
        ++top;
        items[top] = value;
    }
    void pop()
    {
        changed = true;
        --top;
    }
};

#include "lbp/rd4a_gecmd.h"
struct Canvas_089df154 {
    PrimEmitter emitter;
    StateStack_089df154<void *> positions;
    StateStack_089df154<unsigned> colours;
};

struct Drawable_089df154;
extern "C" void FUN_0896aeec(Drawable_089df154 *item, Canvas_089df154 *canvas);
extern "C" void FUN_0896c1b0(Canvas_089df154 *canvas, int x, int y);

#endif
