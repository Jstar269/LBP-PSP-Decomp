/* LBPMATCH module=EBOOT.BIN start=0x08892bc4 end=0x08892cac symbol=_ZN10UniqueTreeIi16Members_08892bc4E13insert_uniqueERKi lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::insert_unique(const value &) (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

extern "C" TreeIterator FUN_08892ae0(RbTree *, RbNode *x, RbNode *parent, const int &);

struct Members_08892bc4 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const int &key)
    {
        return FUN_08892ae0(tree, x, parent, key);
    }
};

template TreeInsertion UniqueTree<int, Members_08892bc4>::insert_unique(const int &);
