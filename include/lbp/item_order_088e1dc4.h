#ifndef LBP_ITEM_ORDER_088E1DC4_H
#define LBP_ITEM_ORDER_088E1DC4_H
/* The order of a list of records: by the member that the chosen mode names, largest first. */
#include "lbp/list_merge_088d851c.h"
#include "lbp/selection_items_088d2940.h"
struct ItemOrder;
extern "C" bool FUN_088e1dc4(const ItemOrder *self, const SelectionItem *a, const SelectionItem *b);
struct ItemOrder {
    int mode;
    bool operator()(const SelectionItem *a, const SelectionItem *b) const { return FUN_088e1dc4(this, a, b); }
};
#endif
