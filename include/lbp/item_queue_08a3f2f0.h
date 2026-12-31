#ifndef LBP_ITEM_QUEUE_08A3F2F0_H
#define LBP_ITEM_QUEUE_08A3F2F0_H
/* The object with the constructor 0x08a3f6e4: a list of items of which the last one is current. */
#include "lbp/pointer_list_08a3f2f0.h"

struct QueuedItem_08a3f2f0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void leave();   /* another item becomes current */
    virtual void enter();   /* this item becomes current */
};

struct ItemQueue_08a3f2f0 {
    virtual ~ItemQueue_08a3f2f0() {}
    virtual void v2();

    PointerList_08a3f2f0<QueuedItem_08a3f2f0> items;
    int unk_0c;
    int unk_10;
    unsigned char locked;   /* +0x14: no item is accepted while it is set */
};

#endif
