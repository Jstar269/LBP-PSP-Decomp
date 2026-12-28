/* LBPMATCH module=EBOOT.BIN start=0x08886388 end=0x088864ac symbol=_ZN10UniqueTreeI12Key_0888638816Members_08886388E13insert_uniqueERKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::insert_unique(const value &) (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

struct Key_08886388 {
    int first;
    unsigned second;

    bool operator<(const Key_08886388 &other) const
    {
        return first < other.first || (first == other.first && second < other.second);
    }
};

extern "C" TreeIterator FUN_0888627c(RbTree *, RbNode *x, RbNode *parent, const Key_08886388 &);

struct Members_08886388 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const Key_08886388 &key)
    {
        return FUN_0888627c(tree, x, parent, key);
    }
};

template TreeInsertion UniqueTree<Key_08886388, Members_08886388>::insert_unique(const Key_08886388 &);
