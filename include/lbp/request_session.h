#ifndef LBP_REQUEST_SESSION_H
#define LBP_REQUEST_SESSION_H
/* Request session resources, pending list and secondary index. */
#include "lbp/counted_tree_cleanup.h"
#include "lbp/rd2a_list.h"

typedef struct RequestSession {
    void *vtable;
    unsigned unk_04[2];
    int state;
    char unk_10[32];
    CountedSlot *first, *current, *pending;
    void *resource;
    struct ListNode *next, *prev;
    char unk_48[36];
    SlotTree index;
    void *storage;
    CountedSlot *primaryJob, *secondaryJob;
    unsigned char active;
    void *buffer;
} RequestSession;

extern char DAT_08bb04b8[];
extern void FUN_08870058(SlotTree *, struct RbNode *);
extern void FUN_08a9e0c4(void *);
extern void FUN_08a9df6c(void *);
extern void FUN_088050b8(void *);
extern void FUN_0886cd04(void *);
extern void FUN_08a9e0cc(void *);

static inline void freePending(RequestSession *self)
{
    struct ListNode *p = self->next;
    while (p != (struct ListNode *)&self->next) {
        struct ListNode *next = p->next;
        releaseSlot(p->data);
        freeLocked(p, sizeof(*p));
        p = next;
    }
}

static inline void destroySession(RequestSession *self)
{
    self->vtable = DAT_08bb04b8;
    if (self->primaryJob) self->primaryJob->ops->destroy(self->primaryJob);
    if (self->secondaryJob) self->secondaryJob->ops->destroy(self->secondaryJob);
    if (self->storage) FUN_08a9e0c4(self->storage);
    if (self->buffer) {
        FUN_08a9df6c(self->buffer);
        self->buffer = 0;
    }
    struct RbNode *p = self->index.header.parent;
    while (p) {
        FUN_08870058(&self->index, p->right);
        struct RbNode *left = p->left;
        freeLocked(p, sizeof(SlotNode));
        p = left;
    }
    freePending(self);
    if (self->resource) FUN_088050b8(self->resource);
    releaseSlot(self->pending);
    releaseSlot(self->current);
    releaseSlot(self->first);
    FUN_0886cd04(self);
}
#endif
