/* LBPMATCH module=EBOOT.BIN start=0x0894b128 end=0x0894b1f4 symbol=FUN_0894b128 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/event_queue_0894b.h"

struct Event4_0894b128 : Event_0894b {
    int unk_08;
    int unk_0c;
    int unk_10;
    int unk_14;
    int unk_18;
};

extern "C" Event4_0894b128 *FUN_0894b128(EventQueue_0894b *self, int a, int b, int c, int d)
{
    Event4_0894b128 *event = static_cast<Event4_0894b128 *>(FUN_08a9e838(sizeof(Event4_0894b128)));
    event->kind = 4;
    event->vtable = &DAT_08bb7818;
    event->unk_08 = a;
    event->unk_10 = b;
    event->unk_14 = c;
    event->unk_18 = d;
    event->unk_0c = 0;
    self->events.push_back(event);
    return event;
}
