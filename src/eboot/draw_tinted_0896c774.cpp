/* LBPMATCH module=EBOOT.BIN start=0x0896c774 end=0x0896c85c symbol=FUN_0896c774 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/draw_tint_0896c774.h"

extern "C" void FUN_0896c774(TintedItem_0896c774 *item, Canvas_089df154 *state)
{
    TintStack_0896c774 &stack = state->colours;
    unsigned tint = item->colour;
    if (stack.size())
        tint = modulateTint(tint, stack.back());
    pushTint(stack, tint);
    FUN_0896c688(item, state);
    stack.pop();
}
