/* LBPMATCH module=EBOOT.BIN start=0x0896c00c end=0x0896c1b0 symbol=FUN_0896c00c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b18, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/screen_stack_0896bc30.h"

/* Puts an item on the stack and starts the transition to it. */
extern "C" void FUN_0896c00c(Stack_08bf03b8 *stack, StackItem_08bf03b8 *screen, const MessageHandle &message, const TransitionRef_0896b984 &transition)
{
    Entry_08bf03b8 *previous = 0;
    if (stack->last != -1) {
        stack->current()->entry->stop();
        stack->current()->entry->cover();
        previous = stack->current()->entry;
    }
    stack->push(screen);
    FUN_08979ef4(screen);
    screen->entry->open(MessageHandle(message));
    screen->entry->start();
    FUN_0896b984(stack, previous, screen->entry, TransitionRef_0896b984(transition));
}
