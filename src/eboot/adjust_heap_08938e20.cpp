/* LBPMATCH module=EBOOT.BIN start=0x08938e20 end=0x08939190 symbol=FUN_08938e20 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/dispatch_cursor_0894e158.cpp; exact match verified; names and types await human review. */
#include "lbp/message_sort_types.h"

static inline void push_heap_08938e20(MessageRefPtr *first, int holeIndex, int topIndex, MessageRefPtr value, MessageComp comp)
{
    int parent = (holeIndex - 1) / 2;
    while (holeIndex > topIndex && comp(*(first + parent), value)) {
        *(first + holeIndex) = *(first + parent);
        holeIndex = parent;
        parent = (holeIndex - 1) / 2;
    }
    *(first + holeIndex) = value;
}

extern "C" void FUN_08938e20(MessageRefPtr *first, int holeIndex, int len, MessageRefPtr value, MessageComp comp)
{
    const int topIndex = holeIndex;
    int secondChild = 2 * holeIndex + 2;
    while (secondChild < len) {
        if (comp(*(first + secondChild), *(first + (secondChild - 1))))
            secondChild--;
        *(first + holeIndex) = *(first + secondChild);
        holeIndex = secondChild;
        secondChild = 2 * (secondChild + 1);
    }
    if (secondChild == len) {
        *(first + holeIndex) = *(first + (secondChild - 1));
        holeIndex = secondChild - 1;
    }
    push_heap_08938e20(first, holeIndex, topIndex, value, comp);
}
