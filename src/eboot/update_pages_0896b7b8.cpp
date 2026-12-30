/* LBPMATCH module=EBOOT.BIN start=0x0896b7b8 end=0x0896b8c4 symbol=FUN_0896b7b8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/page_transition_089787dc.h"

extern "C" void FUN_0896b7b8(PageStack_089787dc *stack, float dt)
{
    EntryList views;
    FUN_0896b52c(stack, views);
    for (EntryIterator it = views.end(); it != views.begin(); --it) {
        EntryIterator entry = it;
        (*--entry)->update(dt);
    }
    if (stack->transition.ptr) {
        stack->transition.ptr->update(dt);
        if (stack->transition.ptr->finished())
            stack->transition.reset();
    }
}
