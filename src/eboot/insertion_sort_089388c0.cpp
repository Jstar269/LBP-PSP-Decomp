/* LBPMATCH module=EBOOT.BIN start=0x089388c0 end=0x08938c20 symbol=FUN_089388c0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: copy_backward counts back from both ends by index. */
#include "lbp/message_sort_types.h"

/* std::copy_backward over the elements of the range. */
static inline void copy_backward_089388c0(MessageRefPtr *first, MessageRefPtr *last, MessageRefPtr *result)
{
    int n = last - first;
    for (int back = 1; n > 0; --n, ++back)
        result[-back] = last[-back];
}

static inline void unguarded_linear_insert_089388c0(MessageRefPtr *last, MessageRefPtr val, MessageComp comp)
{
    MessageRefPtr *next = last;
    --next;
    while (comp(val, *next)) {
        *last = *next;
        last = next;
        --next;
    }
    *last = val;
}

/* std::__insertion_sort. */
extern "C" void FUN_089388c0(MessageRefPtr *first, MessageRefPtr *last, MessageComp comp)
{
    if (first == last)
        return;
    for (MessageRefPtr *i = first + 1; i != last; ++i) {
        MessageRefPtr val = *i;
        if (comp(val, *first)) {
            copy_backward_089388c0(first, i, i + 1);
            *first = val;
        } else
            unguarded_linear_insert_089388c0(i, val, comp);
    }
}
