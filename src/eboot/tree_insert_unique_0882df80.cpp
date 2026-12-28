/* LBPMATCH module=EBOOT.BIN start=0x0882df80 end=0x0882e0ac symbol=_ZN10UniqueTreeI12Key_0882df8016Members_0882df80E13insert_uniqueERKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::insert_unique(const value &) (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

struct Key_0882df80 {
    int first;
    int second;

    bool operator<(const Key_0882df80 &other) const
    {
        return first < other.first || (!(other.first < first) && second < other.second);
    }
};

extern "C" TreeIterator FUN_0882dbb4(RbTree *, RbNode *x, RbNode *parent, const Key_0882df80 &);

struct Members_0882df80 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const Key_0882df80 &key)
    {
        return FUN_0882dbb4(tree, x, parent, key);
    }
};

template TreeInsertion UniqueTree<Key_0882df80, Members_0882df80>::insert_unique(const Key_0882df80 &);
