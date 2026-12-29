/* LBPMATCH module=EBOOT.BIN start=0x089df8a0 end=0x089df9b4 symbol=FUN_089df8a0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/event_dispatch_08974660.cpp; exact match verified; names and types await human review. */
#include "lbp/events_types.h"
struct Target_089df8a0;
struct Source_089df8a0;
struct TargetVt_089df8a0 { void *unk_00[19]; int (*value)(struct Target_089df8a0 *); };
struct Target_089df8a0 { struct TargetVt_089df8a0 *vt; };
struct SourceVt_089df8a0 { void *unk_00[6]; int (*finish)(struct Source_089df8a0 *); };
struct Source_089df8a0 { struct SourceVt_089df8a0 *vt; int unk_04[2]; struct Target_089df8a0 *target; };
struct Owner_089df8a0 { int unk_00[2]; struct TbListener *head; char unk_0c[40]; struct Source_089df8a0 *source; };
struct Payload_089df8a0 { short x, y, w, h; int value; };
extern void FUN_08b9eb88(void *, int, unsigned);
extern void FUN_089df808(struct RefCounted **, int, struct Payload_089df8a0 *);

int FUN_089df8a0(struct Owner_089df8a0 *self)
{
    if (self->source->target) {
        struct RefCounted *arg;
        struct Payload_089df8a0 data;
        FUN_08b9eb88(&data, 0, sizeof(data));
        struct Target_089df8a0 *target = self->source->target;
        data.h = data.w = data.y = data.x = 0;
        data.value = target->vt->value(target);
        struct RefCounted *event;
        FUN_089df808(&event, 3001, &data);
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
    }
    return self->source->vt->finish(self->source);
}
