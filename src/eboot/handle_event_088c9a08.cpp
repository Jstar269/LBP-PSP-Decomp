/* LBPMATCH module=EBOOT.BIN start=0x088c9a08 end=0x088c9bb4 symbol=FUN_088c9a08 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ub, Gemini 4 Neon, revised by Codex), after src/eboot/dispatch_cursor_0894e158.cpp; exact match verified; names and types await human review. */
#include "lbp/event_queue_owner.h"

static inline void dispatch(EventQueueOwner *self, const QueuedEvent &event)
{
    switch (event.code_10) {
    case 0x80110321U:
    case 0x80110322U:
    case 0x80110323U:
    case 0x80110324U:
    case 0x80110325U:
    case 0x80110326U:
    case 0x80110327U:
    case 0x80110329U:
    case 0x8011032aU:
    case 0x8011032bU:
    case 0x8011032dU:
        self->state_60 = 49;
        self->flags_8c &= ~0xfeU;
        FUN_088c68f8(self, event.code_10);
        break;
    case 0x80110328U:
    case 0x8011032cU:
        self->state_60 = 1;
        self->flags_8c &= ~0xfeU;
        break;
    default:
        self->state_60 = 1;
        self->flags_8c &= ~0xfeU;
        break;
    }
}

extern "C" void FUN_088c9a08(EventQueueOwner *self)
{
    QueuedEventRef ev(self->list_7c.next->val);
    self->list_7c.pop_front();

    dispatch(self, *ev.ptr);
}
