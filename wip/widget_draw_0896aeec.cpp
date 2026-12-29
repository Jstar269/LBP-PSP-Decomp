/* LBPMATCH module=EBOOT.BIN start=0x0896aeec end=0x0896afec symbol=FUN_0896aeec lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/widget_08973bc8.h"

struct WidgetMatrices {
    M4 *data;
    short top, unk_06;
    bool changed;
    short size() const { return top + 1; }
    const M4 &last() const { return data[top]; }
    void push(const M4 &m)
    {
        data[++top] = m;
        changed = true;
    }
    void pop()
    {
        changed = true;
        --top;
    }
};

struct WidgetDraw {
    char unk_00[64];
    WidgetMatrices matrices;
};

extern "C" void FUN_0896aeec(BaseWidget *self, WidgetDraw *draw)
{
    if (self->flags & 4) {
        if (self->visual) {
            WidgetMatrices *stack = &draw->matrices;
            M4 own = self->visual->m;
            M4 m = own;
            if (stack->size() != 0) {
                M4 product = VFPU(vmmul_q)(own, stack->last());
                m = product;
            }
            stack->push(m);
            self->slot6(draw);
            stack->pop();
        } else {
            self->slot6(draw);
        }
    }
}
//
// 63 of 64 words. Retail multiplies into a copy (E000 = E100, then vmmul E200, then vmov E000 = E200); ours reuses E200 without the copies, and the other registers shift.
// Ruled out: the product as a value parameter, a conditional expression, a named product, -O2 (further away).
// near miss from lane ad1229-v12 (unreviewed)
