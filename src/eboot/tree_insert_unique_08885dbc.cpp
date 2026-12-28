/* LBPMATCH module=EBOOT.BIN start=0x08885dbc end=0x08885ee0 symbol=_ZN10UniqueTreeI12Key_08885dbc16Members_08885dbcE13insert_uniqueERKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::insert_unique(const value &) (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

struct Key_08885dbc {
    int first;
    unsigned second;

    bool operator<(const Key_08885dbc &other) const
    {
        return first < other.first || (first == other.first && second < other.second);
    }
};

extern "C" TreeIterator FUN_08885cb0(RbTree *, RbNode *x, RbNode *parent, const Key_08885dbc &);

struct Members_08885dbc {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const Key_08885dbc &key)
    {
        return FUN_08885cb0(tree, x, parent, key);
    }
};

template TreeInsertion UniqueTree<Key_08885dbc, Members_08885dbc>::insert_unique(const Key_08885dbc &);
