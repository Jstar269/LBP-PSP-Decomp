#ifndef LBP_ORDERED_PAIR_INDEX_H
#define LBP_ORDERED_PAIR_INDEX_H
/* Tree indexed by a signed primary key and an unsigned secondary key. */
#include "lbp/std_tree.h"

struct IndexPair {
    int first;
    unsigned second;
    bool operator<(const IndexPair &other) const {
        return first < other.first || (first == other.first && second < other.second);
    }
};
struct IndexValue {
    unsigned unk_00;
    bool marked;
    unsigned state;
};
struct IndexNode : TreeNode<IndexPair> {
    IndexValue value;
};
extern "C" RbNode *FUN_08885394(RbTree *, const IndexPair &);
#endif
