/* LBPMATCH module=EBOOT.BIN start=0x08885ee0 end=0x08886138 symbol=_ZN10UniqueTreeI12Key_08885ee016Members_08885ee0E11insert_hintE12TreeIteratorRKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::insert_unique(iterator hint, const value &) (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

struct Key_08885ee0 {
    int first;
    unsigned second;

    bool operator<(const Key_08885ee0 &other) const
    {
        return first < other.first || (first == other.first && second < other.second);
    }
};

extern "C" TreeIterator FUN_08885cb0(RbTree *, RbNode *x, RbNode *parent, const Key_08885ee0 &);
extern "C" TreeInsertion FUN_08885dbc(RbTree *, const Key_08885ee0 &);

struct Members_08885ee0 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const Key_08885ee0 &key)
    {
        return FUN_08885cb0(tree, x, parent, key);
    }
    static TreeInsertion insert_unique(RbTree *tree, const Key_08885ee0 &key) { return FUN_08885dbc(tree, key); }
};

template TreeIterator UniqueTree<Key_08885ee0, Members_08885ee0>::insert_hint(TreeIterator, const Key_08885ee0 &);
