#ifndef LBP_DUAL_LIST_CLEANUP_H
#define LBP_DUAL_LIST_CLEANUP_H
/* Teardown of the 16-byte and 12-byte lists in the same owner. */
#include "lbp/rd3b_list.h"
#ifdef __cplusplus
extern "C" {
#endif
#include "lbp/counted_tree_cleanup.h"
extern unsigned DAT_08bf8610;
extern char DAT_08bb3288[], DAT_08bb3250[];
extern void FUN_08a9e1a8(void *);
extern void FUN_0894a494(void *);
extern void FUN_08804f3c(void *);
extern void FUN_08a9e0cc(void *);
#ifdef __cplusplus
}
#endif
typedef struct OwnedPairNode { struct ListLink link; unsigned pair[2]; } OwnedPairNode;
typedef struct OwnedSlotNode { struct ListLink link; CountedSlot *value; } OwnedSlotNode;
typedef struct DualListOwner {
    void *vtable;
    struct ListLink slots, pairs;
    unsigned tail;
} DualListOwner;
static inline void destroyDualLists(DualListOwner *self)
{
    self->vtable = DAT_08bb3288;
    if (DAT_08bf8610) FUN_08a9e1a8(self);
    FUN_0894a494(&self->tail);
    struct ListLink *node = self->pairs.next;
    while (node != &self->pairs) {
        struct ListLink *next = node->next;
        FUN_08804f3c(((OwnedPairNode *)node)->pair);
        FUN_08adbc24(DAT_08be84a0, node, sizeof(OwnedPairNode));
        node = next;
    }
    node = self->slots.next;
    while (node != &self->slots) {
        struct ListLink *next = node->next;
        disposeSlot(((OwnedSlotNode *)node)->value);
        FUN_08adbc24(DAT_08be84a0, node, sizeof(OwnedSlotNode));
        node = next;
    }
    self->vtable = DAT_08bb3250;
}
#endif
