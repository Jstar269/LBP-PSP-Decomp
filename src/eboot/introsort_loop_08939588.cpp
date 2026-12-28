/* LBPMATCH module=EBOOT.BIN start=0x08939588 end=0x0893988c symbol=FUN_08939588 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/post_message_089487a8.cpp; exact match verified; names and types await human review. */
#include "lbp/message_sort_types.h"

extern "C" {
    void FUN_089392e4(MessageRefPtr *first, MessageRefPtr *middle, MessageRefPtr *last, MessageComp comp);
    const MessageRefPtr &FUN_0892fa48(const MessageRefPtr &a, const MessageRefPtr &b, const MessageRefPtr &c, MessageComp comp);
}

static inline void iter_swap_08939588(MessageRefPtr *a, MessageRefPtr *b)
{
    MessageRefPtr tmp = *a;
    *a = *b;
    *b = tmp;
}

static inline MessageRefPtr *unguarded_partition_08939588(
    MessageRefPtr *first, MessageRefPtr *last, MessageRefPtr pivot, MessageComp comp)
{
    while (true) {
        while (comp(*first, pivot))
            ++first;
        --last;
        while (comp(pivot, *last))
            --last;
        if (!(first < last))
            return first;
        iter_swap_08939588(first, last);
        ++first;
    }
}

extern "C" void FUN_08939588(MessageRefPtr *first, MessageRefPtr *last, int depth_limit, MessageComp comp)
{
    while (last - first > 16) {
        if (depth_limit == 0) {
            FUN_089392e4(first, last, last, comp);
            return;
        }
        --depth_limit;
        MessageRefPtr *cut = unguarded_partition_08939588(
            first, last,
            FUN_0892fa48(*first, *(first + (last - first) / 2), *(last - 1), comp),
            comp);
        FUN_08939588(cut, last, depth_limit, comp);
        last = cut;
    }
}
