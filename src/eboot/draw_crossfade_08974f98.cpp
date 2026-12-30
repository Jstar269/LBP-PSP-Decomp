/* LBPMATCH module=EBOOT.BIN start=0x08974f98 end=0x089751e4 symbol=FUN_08974f98 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/page_transition_089787dc.h"

#include "lbp/draw_tint_0896c774.h"

extern "C" void FUN_08974f98(Fade_0896b984 *fade, Canvas_089df154 *state)
{
    unsigned char alpha = (unsigned)(fade->timer.progress * 255.0f + 0.5f);
    if (fade->from) {
        TintStack_0896c774 &stack = state->colours;
        unsigned tint = (unsigned(alpha) << 24) | 0xffffff;
        if (stack.size())
            tint = modulateTint(tint, stack.back());
        pushTint(stack, tint);
        FUN_0896aeec(fade->from, state);
        stack.pop();
    }
    if (fade->to) {
        TintStack_0896c774 &stack = state->colours;
        unsigned tint = (unsigned(255 - alpha) << 24) | 0xffffff;
        if (stack.size())
            tint = modulateTint(tint, stack.back());
        pushTint(stack, tint);
        FUN_0896aeec(fade->to, state);
        stack.pop();
    }
}
