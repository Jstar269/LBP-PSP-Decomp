/* LBPMATCH module=EBOOT.BIN start=0x0894b1f4 end=0x0894b27c symbol=FUN_0894b1f4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/queue_event_0894b3e4.cpp; exact match verified; names and types await human review. */
#include "lbp/event_queue_0894b.h"

extern "C" void FUN_0894b1f4(EventQueue_0894b *self, int number)
{
    EventVector_0894b *events = &self->events;
    NumberEvent_0894b *event = static_cast<NumberEvent_0894b *>(FUN_08a9e838(sizeof(NumberEvent_0894b)));
    event->kind = 3;
    event->vtable = &DAT_08bb77f8;
    event->number = number;
    events->push_back(event);
}
