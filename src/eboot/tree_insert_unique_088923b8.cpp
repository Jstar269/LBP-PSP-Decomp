/* LBPMATCH module=EBOOT.BIN start=0x088923b8 end=0x088924a0 symbol=_ZN10UniqueTreeIi16Members_088923b8E13insert_uniqueERKi lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::insert_unique(const value &) (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

extern "C" TreeIterator FUN_088922d4(RbTree *, RbNode *x, RbNode *parent, const int &);

struct Members_088923b8 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const int &key)
    {
        return FUN_088922d4(tree, x, parent, key);
    }
};

template TreeInsertion UniqueTree<int, Members_088923b8>::insert_unique(const int &);
