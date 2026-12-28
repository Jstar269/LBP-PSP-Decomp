/* LBPMATCH module=EBOOT.BIN start=0x0888055c end=0x08880644 symbol=_ZN10UniqueTreeIi16Members_0888055cE13insert_uniqueERKi lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::insert_unique(const value &) (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

extern "C" TreeIterator FUN_08880478(RbTree *, RbNode *x, RbNode *parent, const int &);

struct Members_0888055c {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const int &key)
    {
        return FUN_08880478(tree, x, parent, key);
    }
};

template TreeInsertion UniqueTree<int, Members_0888055c>::insert_unique(const int &);
