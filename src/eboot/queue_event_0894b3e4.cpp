/* LBPMATCH module=EBOOT.BIN start=0x0894b3e4 end=0x0894b474 symbol=FUN_0894b3e4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/event_queue_0894b.h"

extern "C" void FUN_0894b3e4(EventQueue_0894b *self, int number)
{
    EventVector_0894b *events = &self->events;
    self->state = 1;
    NumberEvent_0894b *event = static_cast<NumberEvent_0894b *>(FUN_08a9e838(sizeof(NumberEvent_0894b)));
    event->kind = 2;
    event->vtable = &DAT_08bb77d8;
    event->number = number;
    events->push_back(event);
}
