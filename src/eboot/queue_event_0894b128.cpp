/* LBPMATCH module=EBOOT.BIN start=0x0894b128 end=0x0894b1f4 symbol=FUN_0894b128 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/field_event_0894bec8.h"

extern "C" Field_0894bec8 *FUN_0894b128(EventQueue_0894b *self, int a, int b, int c, int d)
{
    Field_0894bec8 *event = static_cast<Field_0894bec8 *>(FUN_08a9e838(sizeof(Field_0894bec8)));
    event->kind = 4;
    event->vtable = &DAT_08bb7818;
    event->key = a;
    event->mode = b;
    event->width = c;
    event->step = d;
    event->offset = 0;
    self->events.push_back(event);
    return event;
}
