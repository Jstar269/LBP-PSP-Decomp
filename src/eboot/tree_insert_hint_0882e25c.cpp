/* LBPMATCH module=EBOOT.BIN start=0x0882e25c end=0x0882e4c4 symbol=_ZN10UniqueTreeI12Key_0882e25c16Members_0882e25cE11insert_hintE12TreeIteratorRKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::insert_unique(iterator hint, const value &) (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

struct Key_0882e25c {
    int first;
    int second;

    bool operator<(const Key_0882e25c &other) const
    {
        return first < other.first || (!(other.first < first) && second < other.second);
    }
};

extern "C" TreeIterator FUN_0882dbb4(RbTree *, RbNode *x, RbNode *parent, const Key_0882e25c &);
extern "C" TreeInsertion FUN_0882df80(RbTree *, const Key_0882e25c &);

struct Members_0882e25c {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const Key_0882e25c &key)
    {
        return FUN_0882dbb4(tree, x, parent, key);
    }
    static TreeInsertion insert_unique(RbTree *tree, const Key_0882e25c &key) { return FUN_0882df80(tree, key); }
};

template TreeIterator UniqueTree<Key_0882e25c, Members_0882e25c>::insert_hint(TreeIterator, const Key_0882e25c &);
