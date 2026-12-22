#ifndef LBP_EVENTS_TYPES_H
#define LBP_EVENTS_TYPES_H
/* Listener chain with transient counted event handles. */
#include "lbp/rd2a_refobj.h"
struct TbListener;
struct TbListenerTable {
    int unk_00[2];
    int (*handle)(struct TbListener *, struct RefCounted **);
};
struct TbListener {
    const struct TbListenerTable *vt;
    int unk_04;
    struct TbListener *next;
};
extern void FUN_08970b6c(struct RefCounted *);
static inline void sendEvent(struct TbListener *node, struct RefCounted **event)
{
    for (; node; node = node->next) {
        int (*handle)(struct TbListener *, struct RefCounted **) = node->vt->handle;
        struct RefCounted *arg = *event;
        if (arg) ++arg->ref_count;
        int ok = handle(node, &arg);
        if (arg) FUN_08970b6c(arg);
        if (!ok) break;
    }
    if (*event) FUN_08970b6c(*event);
}
#endif
