/* LBPMATCH module=EBOOT.BIN start=0x08880644 end=0x088807f0 symbol=_ZN10UniqueTreeIi16Members_08880644E11insert_hintE12TreeIteratorRKi lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::insert_unique(iterator hint, const value &) (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

extern "C" TreeIterator FUN_08880478(RbTree *, RbNode *x, RbNode *parent, const int &);
extern "C" TreeInsertion FUN_0888055c(RbTree *, const int &);

struct Members_08880644 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const int &key)
    {
        return FUN_08880478(tree, x, parent, key);
    }
    static TreeInsertion insert_unique(RbTree *tree, const int &key) { return FUN_0888055c(tree, key); }
};

template TreeIterator UniqueTree<int, Members_08880644>::insert_hint(TreeIterator, const int &);
