/* LBPMATCH module=EBOOT.BIN start=0x08898750 end=0x08898874 symbol=_ZN10UniqueTreeI12Key_0889875016Members_08898750E13insert_uniqueERKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::insert_unique(const value &) (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

struct Key_08898750 {
    int first;
    unsigned second;

    bool operator<(const Key_08898750 &other) const
    {
        return first < other.first || (first == other.first && second < other.second);
    }
};

extern "C" TreeIterator FUN_08898644(RbTree *, RbNode *x, RbNode *parent, const Key_08898750 &);

struct Members_08898750 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const Key_08898750 &key)
    {
        return FUN_08898644(tree, x, parent, key);
    }
};

template TreeInsertion UniqueTree<Key_08898750, Members_08898750>::insert_unique(const Key_08898750 &);
