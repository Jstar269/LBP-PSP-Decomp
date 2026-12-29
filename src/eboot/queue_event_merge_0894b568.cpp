/* LBPMATCH module=EBOOT.BIN start=0x0894b568 end=0x0894b644 symbol=FUN_0894b568 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/event_queue_0894b.h"

struct Event1_0894b568 : Event_0894b {
    int unk_08[6];
};
extern "C" void FUN_0894b530(Event1_0894b568 *);
extern "C" void FUN_0894af44(Event1_0894b568 *, int, int, int);

extern "C" void FUN_0894b568(EventQueue_0894b *self, int a, int b, int c)
{
    Event1_0894b568 *event;
    Event_0894b *back;
    EventVector_0894b *events = &self->events;
    self->state = 1;
    if (self->events.start == events->finish || (back = self->events.finish[-1])->kind != 1) {
        event = static_cast<Event1_0894b568 *>(FUN_08a9e838(sizeof(Event1_0894b568)));
        FUN_0894b530(event);
        events->push_back(event);
    } else
        event = static_cast<Event1_0894b568 *>(back);
    FUN_0894af44(event, a, b, c);
}
