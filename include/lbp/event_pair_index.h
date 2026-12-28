#ifndef LBP_EVENT_PAIR_INDEX_H
#define LBP_EVENT_PAIR_INDEX_H
/* Index owning pairs of reference-counted event handles. */
#include "lbp/rd1c_rbtree.h"
#include "lbp/rd2a_refobj.h"
#include "lbp/item_group_layout.h"

struct EventPair {
    struct RefCounted *first, *second;
    unsigned unk_08;
};
struct EventPairNode {
    struct RbNode links;
    unsigned key;
    struct EventPair *pair;
};
struct EventPairIndex {
    const void *vtable;
    unsigned unk_04, unk_08;
    int unk_0c, unk_10;
    struct RbTree tree;
    struct GroupRef *owner;
    unsigned unk_30, unk_34;
};
extern char DAT_08bbd8d8[];
extern void FUN_08970b6c(struct RefCounted *);
#endif
