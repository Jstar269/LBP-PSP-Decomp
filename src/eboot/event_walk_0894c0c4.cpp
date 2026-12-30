/* LBPMATCH module=EBOOT.BIN start=0x0894c0c4 end=0x0894c154 symbol=FUN_0894c0c4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/field_event_0894bec8.h"

extern "C" void FUN_0894c0c4(EventQueue_0894b *self, Buffer_08906050 *out, int swap)
{
    for (Event_0894b **at = self->events.begin(); at != self->events.end(); ++at) {
        Event_0894b *event = *at;
        if (event->type() == 4)
            FUN_0894bec8(static_cast<Field_0894bec8 *>(event), out, swap);
        else if (event->type() == 0)
            FUN_0894c0c4(static_cast<QueueEvent_0894b *>(event)->queue, out, swap);
    }
}
