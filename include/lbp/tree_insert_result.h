#ifndef LBP_TREE_INSERT_RESULT_H
#define LBP_TREE_INSERT_RESULT_H

/* Iterator and success flag returned by unique tree insertion. */
#include "lbp/rd1c_rbtree.h"

struct InsertIter {
    RbNode *node;
    InsertIter(RbNode *p) : node(p) {}
};

struct InsertResult {
    InsertIter first;
    bool second;
    InsertResult(InsertIter it, bool inserted) : first(it), second(inserted) {}
};

template<class Key> struct InsertNode : RbNode {
    Key key;
};

template<class Key> inline const Key &nodeKey(RbNode *node)
{
    return static_cast<InsertNode<Key> *>(node)->key;
}

extern "C" RbNode *FUN_08b898a8(RbNode *);
extern "C" RbNode *FUN_08b89838(RbNode *);
#endif
