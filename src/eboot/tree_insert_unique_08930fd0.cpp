/* LBPMATCH module=EBOOT.BIN start=0x08930fd0 end=0x089310b8 symbol=_ZN10UniqueTreeIi16Members_08930fd0E13insert_uniqueERKi lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::insert_unique(const value &) (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

extern "C" TreeIterator FUN_0892fd5c(RbTree *, RbNode *x, RbNode *parent, const int &);

struct Members_08930fd0 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const int &key)
    {
        return FUN_0892fd5c(tree, x, parent, key);
    }
};

template TreeInsertion UniqueTree<int, Members_08930fd0>::insert_unique(const int &);
