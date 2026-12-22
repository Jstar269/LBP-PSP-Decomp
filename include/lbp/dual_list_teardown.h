#ifndef LBP_DUAL_LIST_TEARDOWN_H
#define LBP_DUAL_LIST_TEARDOWN_H
/* Release the owner's two circular lists through their embedded sentinels. */
#include "lbp/dual_list_cleanup.h"

static inline void destroyOwnedPairs(struct ListLink *head)
{
    struct ListLink *node = head->next;
    while (node != head) {
        struct ListLink *next = node->next;
        FUN_08804f3c(((OwnedPairNode *)node)->pair);
        FUN_08adbc24(DAT_08be84a0, node, sizeof(OwnedPairNode));
        node = next;
    }
}

static inline void destroyOwnedSlots(struct ListLink *head)
{
    struct ListLink *node = head->next;
    while (node != head) {
        struct ListLink *next = node->next;
        disposeSlot(((OwnedSlotNode *)node)->value);
        FUN_08adbc24(DAT_08be84a0, node, sizeof(OwnedSlotNode));
        node = next;
    }
}

static inline void tearDownDualOwner(DualListOwner *self)
{
    self->vtable = DAT_08bb3288;
    if (DAT_08bf8610) FUN_08a9e1a8(self);
    FUN_0894a494(&self->tail);
    destroyOwnedPairs(&self->pairs);
    destroyOwnedSlots(&self->slots);
    self->vtable = DAT_08bb3250;
}
#endif
