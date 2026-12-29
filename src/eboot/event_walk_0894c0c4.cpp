/* LBPMATCH module=EBOOT.BIN start=0x0894c0c4 end=0x0894c154 symbol=FUN_0894c0c4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/event_queue_0894b.h"

extern "C" void FUN_0894bec8(Event_0894b *, int, int);

extern "C" void FUN_0894c0c4(EventQueue_0894b *self, int a, int b)
{
    for (Event_0894b **at = self->events.begin(); at != self->events.end(); ++at) {
        Event_0894b *event = *at;
        if (event->type() == 4)
            FUN_0894bec8(event, a, b);
        else if (event->type() == 0)
            FUN_0894c0c4(static_cast<QueueEvent_0894b *>(event)->queue, a, b);
    }
}
