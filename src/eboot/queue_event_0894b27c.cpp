/* LBPMATCH module=EBOOT.BIN start=0x0894b27c end=0x0894b31c symbol=FUN_0894b27c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/event_queue_0894b.h"

extern "C" int DAT_08bdb800;

extern "C" int FUN_0894b27c(EventQueue_0894b *self)
{
    int id = DAT_08bdb800;
    EventVector_0894b *events = &self->events;
    NumberEvent_0894b *event = static_cast<NumberEvent_0894b *>(FUN_08a9e838(sizeof(NumberEvent_0894b)));
    event->kind = 3;
    event->vtable = &DAT_08bb77f8;
    event->number = id;
    events->push_back(event);
    DAT_08bdb800 = DAT_08bdb800 + 1;
    return id;
}
