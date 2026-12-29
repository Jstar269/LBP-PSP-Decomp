/* LBPMATCH module=EBOOT.BIN start=0x089d361c end=0x089d3740 symbol=FUN_089d361c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/list_assign_088adcb8.h"
#include "lbp/message_handle.h"

/* A message that goes out when its bit is set in an event's mask. */
struct EventMessage_089d361c {
    int bit;
    MessageHandle message;
};

typedef List_088adcb8<EventMessage_089d361c> EventMessages_089d361c;

struct Event_089d361c {
    int unk_00;
    unsigned mask;
};

struct Owner_089d361c : MessageSender {
    char unk_0c[44];
    EventMessages_089d361c messages;
};

extern "C" int FUN_089e0b1c(Owner_089d361c *);

/* False when the owner takes no events, or when the event sent a message. */
extern "C" bool FUN_089d361c(Owner_089d361c *self, Event_089d361c *event)
{
    if (!FUN_089e0b1c(self))
        return false;
    bool unanswered = true;
    for (EventMessages_089d361c::iterator it = self->messages.begin(); it != self->messages.end(); ++it) {
        const EventMessage_089d361c &entry = *it;
        if (event->mask & (1 << entry.bit)) {
            MessageHandle message(entry.message);
            self->send(message);
            unanswered = false;
        }
    }
    return unanswered;
}
