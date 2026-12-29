/* LBPMATCH module=EBOOT.BIN start=0x0894b31c end=0x0894b3e4 symbol=FUN_0894b31c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/event_queue_0894b.h"

struct NewQueueEvent_0894b31c : QueueEvent_0894b {
    explicit NewQueueEvent_0894b31c(EventQueue_0894b *data)
    {
        vtable = &DAT_08bb7798;
        kind = 0;
        queue = data;
    }
    static void *operator new(unsigned size) { return FUN_08a9e838(size); }
};

extern "C" EventQueue_0894b *FUN_0894b31c(EventQueue_0894b *self)
{
    EventVector_0894b *events = &self->events;
    self->state = 2;
    EventQueue_0894b *queue = new EventQueue_0894b;
    events->push_back(new NewQueueEvent_0894b31c(queue));
    return queue;
}
