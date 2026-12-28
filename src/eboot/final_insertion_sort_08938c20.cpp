/* LBPMATCH module=EBOOT.BIN start=0x08938c20 end=0x08938e20 symbol=FUN_08938c20 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/resize_slot_08876318.cpp; exact match verified; names and types await human review. */
#include "lbp/message_sort_types.h"

extern "C" void FUN_089388c0(MessageRefPtr *first, MessageRefPtr *last);

static inline void unguarded_linear_insert_08938c20(MessageRefPtr *last, MessageRefPtr val, MessageComp comp)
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

extern "C" void FUN_08938c20(MessageRefPtr *first, MessageRefPtr *last)
{
    if (last - first > 16) {
        FUN_089388c0(first, first + 16);
        for (MessageRefPtr *i = first + 16; i != last; ++i)
            unguarded_linear_insert_08938c20(i, *i, MessageComp());
    } else {
        FUN_089388c0(first, last);
    }
}
