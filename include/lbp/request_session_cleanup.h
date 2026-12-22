#ifndef LBP_REQUEST_SESSION_CLEANUP_H
#define LBP_REQUEST_SESSION_CLEANUP_H
/* Cleanup of the embedded request list and session index. */
#include "lbp/request_session.h"

static inline void drainSessionList(struct ListNode **head)
{
    struct ListNode *end = (struct ListNode *)head;
    struct ListNode *p = *head;
    while (p != end) {
        CountedSlot *item = p->data;
        struct ListNode *next = p->next;
        releaseSlot(item);
        freeLocked(p, sizeof(*p));
        p = next;
    }
}

static inline void clearSessionIndex(SlotTree *tree)
{
    struct RbNode *p = tree->header.parent;
    while (p) {
        struct RbNode *left;
        FUN_08870058(tree, p->right);
        left = p->left;
        freeLocked(p, sizeof(SlotNode));
        p = left;
    }
}

static inline void releaseSessionMembers(RequestSession *self)
{
    self->vtable = DAT_08bb04b8;
    if (self->primaryJob) self->primaryJob->ops->destroy(self->primaryJob);
    if (self->secondaryJob) self->secondaryJob->ops->destroy(self->secondaryJob);
    if (self->storage) FUN_08a9e0c4(self->storage);
    if (self->buffer) {
        FUN_08a9df6c(self->buffer);
        self->buffer = 0;
    }
    clearSessionIndex(&self->index);
    drainSessionList(&self->next);
    if (self->resource) FUN_088050b8(self->resource);
    releaseSlot(self->pending);
    releaseSlot(self->current);
    releaseSlot(self->first);
    FUN_0886cd04(self);
}
#endif
