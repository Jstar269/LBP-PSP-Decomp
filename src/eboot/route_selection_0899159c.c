/* LBPMATCH module=EBOOT.BIN start=0x0899159c end=0x08991748 symbol=FUN_0899159c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/selection_event_089db74c.c; exact match verified; names and types await human review. */
#include "lbp/events_types.h"

struct Model_0899159c { char unk_00[240]; int selected; };
struct Selector_0899159c {
    struct TbListener listener;
    char unk_0c[16];
    struct Model_0899159c *model;
};
struct Event_0899159c { char unk_00[8]; int id, value; };
extern void *DAT_08befcac, *DAT_08bf03d8;
extern void FUN_0898c364(struct RefCounted **, int, struct Model_0899159c **);
extern int FUN_08990e44(void);
extern void FUN_0895cacc(void *, int), FUN_089757c0(int);
extern void FUN_089e444c(void *), FUN_089e3f70(void *);
extern void FUN_08965c20(struct Model_0899159c *), FUN_08965dec(struct Model_0899159c *);
extern void FUN_089d3a8c(struct Model_0899159c *, int);

int FUN_0899159c(struct Selector_0899159c *self, struct Event_0899159c **input)
{
    struct Event_0899159c *event = *input;
    switch (event->id) {
    case 4019: {
        struct RefCounted *arg;
        struct RefCounted *reply;
        FUN_0898c364(&reply, 8002, &self->model);
        struct TbListener *node = self->listener.next;
        for (; node; node = node->next) {
            int (*handle)(struct TbListener *, struct RefCounted **) = node->vt->handle;
            arg = reply;
            if (arg) ++arg->ref_count;
            int ok = handle(node, &arg);
            if (arg) FUN_08970b6c(arg);
            if (!ok) break;
        }
        if (reply) FUN_08970b6c(reply);
        break;
    }
    case 4024:
        FUN_0895cacc(DAT_08befcac, FUN_08990e44());
        break;
    case 5010:
        FUN_0895cacc(DAT_08befcac, event->value);
        break;
    case 5013: {
        int selected = event->value;
        if (selected != self->model->selected) {
            FUN_089757c0(8);
            FUN_089e444c(DAT_08bf03d8);
            FUN_089e3f70(DAT_08bf03d8);
            FUN_08965c20(self->model);
            FUN_089d3a8c(self->model, selected);
            FUN_08965dec(self->model);
        }
        break;
    }
    case 5015:
        if (self->model) event->value = self->model->selected;
        break;
    default:
        return 1;
    }
    return 0;
}
