/* LBPMATCH module=EBOOT.BIN start=0x0896be94 end=0x0896c00c symbol=FUN_0896be94 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/page_transition_089787dc.h"

extern "C" PageEntry_089787dc *FUN_0896be94(PageStack_089787dc *stack, PageEntry_089787dc *target,
                                                 TransitionRef_089787dc transition)
{
    int count = stack->size();
    int depth = 1;
    for (;;) {
        if (count - depth < 0)
            return 0;
        if (stack->levels[count - depth] == target)
            break;
        ++depth;
    }
    PageEntry_089787dc *top = stack->levels[stack->last];
    for (int i = 0; i != depth; ++i)
        FUN_0896bc30(stack, TransitionRef_089787dc());
    PageLayer_089787dc *next = stack->last != -1 ? stack->levels[stack->last]->entry : 0;
    FUN_0896b984(stack, top->entry, next, transition);
    return top;
}
