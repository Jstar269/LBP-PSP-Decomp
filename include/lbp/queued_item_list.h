#ifndef LBP_QUEUED_ITEM_LIST_H
#define LBP_QUEUED_ITEM_LIST_H

/* Lists of reference-counted items sharing the state transition at +52. */
#include "lbp/locked_tree_heap.h"

struct QueuedItem {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    char unk_08[44];
    int state;
};
struct QueueLink {
    QueueLink *next, *prev;
};
struct QueueNode : QueueLink {
    QueuedItem *item;
};
template<unsigned Offset> struct QueueOwner {
    char unk_00[Offset];
    QueueLink head;
    bool empty() const { return head.next == &head; }
};

extern unsigned DAT_08bef8f4;
extern "C" void FUN_08931c30(QueuedItem *);

#endif
