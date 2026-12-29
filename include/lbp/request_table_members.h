#ifndef LBP_REQUEST_TABLE_MEMBERS_H
#define LBP_REQUEST_TABLE_MEMBERS_H
/* Construction and cleanup of the request table slot array and index. */
#include "lbp/request_table.h"

inline void initRequestSlots(RequestTable::Slots *slots, int count)
{
    slots->count = count;
    slots->items = new RequestHandle[count];
    slots->active = true;
    slots->full = false;
    slots->end = 0;
    slots->start = 0;
}

inline void releaseRequestSlots(RequestTable::Slots *slots)
{
    delete[] slots->items;
}

inline void releaseRequestIndex(RequestIndex *index)
{
    RbNode *node = index->header.parent;
    while (node) {
        FUN_0884b0b4(index, node->right);
        RbNode *left = node->left;
        freeTreeNode(node, 28);
        node = left;
    }
}

inline void releaseTableMembers(RequestTable *self)
{
    self->primary = DAT_08baebc8;
    self->secondary.vtable = DAT_08baec10;
    FUN_0888b898(self->job);
    FUN_088874d8(self->buffer);
    FUN_0888f6b0(self->sync);
    releaseRequestIndex(&self->index);
    releaseRequestSlots(&self->slots);
    FUN_088794c4(self);
}
#endif
