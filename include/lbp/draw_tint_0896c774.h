#ifndef LBP_DRAW_TINT_0896C774_H
#define LBP_DRAW_TINT_0896C774_H
/* Drawing an item under the combined tint of its parents. */
#include "lbp/canvas_state_089df154.h"

typedef StateStack_089df154<unsigned> TintStack_0896c774;

inline void pushTint(TintStack_0896c774 &stack, unsigned colour)
{
    short next = stack.size();
    stack.items[next] = colour;
    stack.changed = true;
    stack.top = next;
}

struct TintedItem_0896c774 {
    char pad_00[104];
    unsigned colour;
    float amount;
    unsigned char unk_70, unk_71;
};

union Tint_0896c774 {
    unsigned value;
    unsigned char channel[4];
};

inline unsigned modulateTint(unsigned colour, unsigned parent)
{
    Tint_0896c774 left = { colour }, right = { parent }, result = { 0 };
    int i = 0;
    do {
        result.channel[i] = left.channel[i] * right.channel[i] / 255;
    } while (++i != 4);
    return result.value;
}

extern "C" void FUN_0896918c(Canvas_089df154 *, float, int, int);
extern "C" void FUN_0896c688(TintedItem_0896c774 *, Canvas_089df154 *);
extern "C" void FUN_08968e90(Canvas_089df154 *);
#endif
