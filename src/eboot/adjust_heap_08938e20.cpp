/* LBPMATCH module=EBOOT.BIN start=0x08938e20 end=0x08939190 symbol=_Z11adjust_heapI13MessageRefPtr11MessageCompEvPT_iiS2_T0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/dispatch_cursor_0894e158.cpp; exact match verified; names and types await human review. */
#include "lbp/adjust_heap.h"
#include "lbp/message_sort_types.h"

template void adjust_heap(MessageRefPtr *, int, int, MessageRefPtr, MessageComp);
