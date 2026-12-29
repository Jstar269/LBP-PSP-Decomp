/* LBPMATCH module=EBOOT.BIN start=0x089db74c end=0x089db868 symbol=FUN_089db74c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/event_dispatch_08974660.cpp; exact match verified; names and types await human review. */
#include "lbp/events_types.h"
struct Selector_089db74c {
    char unk_00[8];
    struct TbListener *head;
    char unk_0c[40];
    int count, index;
    unsigned char forward;
};
struct Input_089db74c { int unk_00; unsigned flags; };
extern void FUN_088ce9d8(struct RefCounted **, int, int *);

int FUN_089db74c(struct Selector_089db74c *self, struct Input_089db74c *input)
{
    if (input->flags & 4) {
        if (self->index) self->forward = 0;
    } else if (input->flags & 2) {
        if (self->index != self->count - 1) self->forward = 1;
    } else if (input->flags & 0x800) {
        struct RefCounted *arg;
        int selection = self->index + 1;
        struct RefCounted *event;
        FUN_088ce9d8(&event, 20003, &selection);
        struct TbListener *node = self->head;
        for (; node; node = node->next) {
            int (*handle)(struct TbListener *, struct RefCounted **) = node->vt->handle;
            arg = event;
            if (arg) ++arg->ref_count;
            int ok = handle(node, &arg);
            if (arg) FUN_08970b6c(arg);
            if (!ok) break;
        }
        if (event) FUN_08970b6c(event);
        return 0;
    }
    return 1;
}
