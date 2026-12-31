/* LBPMATCH module=EBOOT.BIN start=0x0896f964 end=0x0896fa34 symbol=FUN_0896f964 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6), after src/eboot/FUN_0896f8d0.c; joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/rd4b_dat08bf03b8.h"

static inline short itemCount(const Stack_08bf03b8 *stack)
{
    return stack->last + 1;
}

static inline const StackItem_08bf03b8 *topItem(const Stack_08bf03b8 *stack)
{
    if (itemCount(stack) == 0)
        return 0;
    return stack->items[stack->last];
}

static inline int topKind(const Stack_08bf03b8 *stack)
{
    const StackItem_08bf03b8 *item = topItem(stack);
    return item ? item->entry->kind : -1;
}

static inline const Entry_08bf03b8 *currentEntry(const Dat08bf03b8 *screens)
{
    if (screens->modes.top == -1)
        return 0;
    return screens->modes.items[screens->modes.top];
}

extern "C" bool FUN_0896f964(const Dat08bf03b8 *screens)
{
    if (!topItem(screens->stack))
        return false;
    if (currentEntry(screens)->unk_10)
        return false;
    int kind = topKind(screens->stack);
    return kind == 18 || kind == 20 || kind == 16 || kind == 17;
}
