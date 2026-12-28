/* LBPMATCH module=EBOOT.BIN start=0x0893d97c end=0x0893dacc symbol=FUN_0893d97c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/drain_requests_08937614.cpp; exact match verified; names and types await human review. */
#include "lbp/locked_message_ref.h"

struct Message_0893d97c : LockedRef {
    char unk_08[52];
    unsigned short flags;
};

struct Link_0893d97c {
    Link_0893d97c *next;
    Link_0893d97c *prev;
    Message_0893d97c *value;
};

struct Owner_0893d97c {
    char unk_00[356];
    Link_0893d97c queue;
};

extern "C" {
    void FUN_0893407c(Link_0893d97c *);
    void FUN_0893d730(Owner_0893d97c *, Message_0893d97c **);
    void FUN_0893d8a8(Owner_0893d97c *, Message_0893d97c **);
}

extern "C" void FUN_0893d97c(Owner_0893d97c *owner)
{
    Link_0893d97c *queue = &owner->queue;
    if (queue->next != queue) {
        Message_0893d97c *value = 0;
        do {
            assignMessage(value, queue->next->value);
            FUN_0893407c(queue);
            switch (value->flags & 1) {
            case 1:
                FUN_0893d730(owner, &value);
                break;
            default:
                FUN_0893d8a8(owner, &value);
                break;
            }
        } while (queue->next != queue);
        releaseMessage(value);
    }
}
