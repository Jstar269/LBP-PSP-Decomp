/* LBPMATCH module=EBOOT.BIN start=0x08890ebc end=0x08891114 symbol=_ZN10UniqueTreeI12Key_08890ebc16Members_08890ebcE11insert_hintE12TreeIteratorRKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::insert_unique(iterator hint, const value &) (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

struct Key_08890ebc {
    int first;
    unsigned second;

    bool operator<(const Key_08890ebc &other) const
    {
        return first < other.first || (first == other.first && second < other.second);
    }
};

extern "C" TreeIterator FUN_08890c8c(RbTree *, RbNode *x, RbNode *parent, const Key_08890ebc &);
extern "C" TreeInsertion FUN_08890d98(RbTree *, const Key_08890ebc &);

struct Members_08890ebc {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const Key_08890ebc &key)
    {
        return FUN_08890c8c(tree, x, parent, key);
    }
    static TreeInsertion insert_unique(RbTree *tree, const Key_08890ebc &key) { return FUN_08890d98(tree, key); }
};

template TreeIterator UniqueTree<Key_08890ebc, Members_08890ebc>::insert_hint(TreeIterator, const Key_08890ebc &);
