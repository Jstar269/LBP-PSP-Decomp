#ifndef LBP_REQUEST_TABLE_H
#define LBP_REQUEST_TABLE_H
/* Request table with a dynamically sized handle array and a tree index. */
#include "lbp/done_flag_08864658.h"
#include "lbp/request_tree_owners.h"
/* Told by 0x08849d5c that the table was notified. */
struct RequestListener {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void notify();
};
struct RequestTable {
    void *primary;
    unsigned unk_04[2];
    DoneFlag_08864658 secondary;
    char unk_18[176];
    unsigned state, position;
    int pending;
    volatile bool paused, notified, flushed; /* volatile: the game leaves the delay slots around them empty */
    bool unk_d7;
    RequestListener *volatile listener;
    bool enabled;
    struct Slots {
        unsigned unk_00, count;
        RequestHandle *items;
        unsigned start, end;
        bool active, full;
    } slots;
    RequestIndex index;
    char sync[8], buffer[164], job[4];
};
extern char DAT_08baebc8[];
extern char DAT_08baec10[];
extern "C" void FUN_0888b898(void *);
extern "C" void FUN_088874d8(void *);
extern "C" void FUN_0888f6b0(void *);
extern "C" void FUN_0884b0b4(RequestIndex *, RbNode *);
extern "C" void FUN_088794c4(void *);
extern "C" void FUN_08a9e0cc(void *);

inline void destroyTable(RequestTable *self) {
    self->primary = DAT_08baebc8;
    self->secondary.vtable = DAT_08baec10;
    FUN_0888b898(self->job);
    FUN_088874d8(self->buffer);
    FUN_0888f6b0(self->sync);
    RbNode *p = self->index.header.parent;
    while (p) {
        FUN_0884b0b4(&self->index, p->right);
        RbNode *left = p->left;
        freeTreeNode(p, 28);
        p = left;
    }
    delete[] self->slots.items;
    FUN_088794c4(self);
}
#endif
