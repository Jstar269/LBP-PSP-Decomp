/* LBPMATCH module=EBOOT.BIN start=0x0896bc30 end=0x0896bdc8 symbol=FUN_0896bc30 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b18, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/screen_stack_0896bc30.h"

/* Takes the top item off the stack and starts the transition to the one below. */
extern "C" StackItem_08bf03b8 *FUN_0896bc30(Stack_08bf03b8 *stack, const TransitionRef_0896b984 &transition)
{
    stack->current()->entry->stop();
    stack->current()->entry->close();
    FUN_08979fa0(stack->current());
    StackItem_08bf03b8 *screen = stack->pop();
    Entry_08bf03b8 *next = 0;
    if (stack->last != -1) {
        stack->current()->entry->uncover();
        stack->current()->entry->start();
        next = stack->current()->entry;
    }
    FUN_0896b984(stack, screen->entry, next, TransitionRef_0896b984(transition));
    return screen;
}
