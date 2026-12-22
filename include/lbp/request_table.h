#ifndef LBP_REQUEST_TABLE_H
#define LBP_REQUEST_TABLE_H
/* Request table with a dynamically sized handle array and a tree index. */
#include "lbp/request_tree_owners.h"
struct RequestTable {
    void *primary;
    unsigned unk_04[2];
    void *secondary;
    char unk_10[184];
    unsigned state, position, pending;
    unsigned char flags[4];
    unsigned status;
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
extern char DAT_08baebc8[], DAT_08baec10[];
extern "C" void FUN_0888b898(void *);
extern "C" void FUN_088874d8(void *);
extern "C" void FUN_0888f6b0(void *);
extern "C" void FUN_0884b0b4(RequestIndex *, RbNode *);
extern "C" void FUN_088794c4(void *);
extern "C" void FUN_08a9e0cc(void *);

inline void destroyTable(RequestTable *self) {
    self->primary = DAT_08baebc8;
    self->secondary = DAT_08baec10;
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
