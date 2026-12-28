/* LBPMATCH module=EBOOT.BIN start=0x08890d98 end=0x08890ebc symbol=_ZN10UniqueTreeI12Key_08890d9816Members_08890d98E13insert_uniqueERKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::insert_unique(const value &) (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

struct Key_08890d98 {
    int first;
    unsigned second;

    bool operator<(const Key_08890d98 &other) const
    {
        return first < other.first || (first == other.first && second < other.second);
    }
};

extern "C" TreeIterator FUN_08890c8c(RbTree *, RbNode *x, RbNode *parent, const Key_08890d98 &);

struct Members_08890d98 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const Key_08890d98 &key)
    {
        return FUN_08890c8c(tree, x, parent, key);
    }
};

template TreeInsertion UniqueTree<Key_08890d98, Members_08890d98>::insert_unique(const Key_08890d98 &);
