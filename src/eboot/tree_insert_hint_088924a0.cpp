/* LBPMATCH module=EBOOT.BIN start=0x088924a0 end=0x0889264c symbol=_ZN10UniqueTreeIi16Members_088924a0E11insert_hintE12TreeIteratorRKi lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::insert_unique(iterator hint, const value &) (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

extern "C" TreeIterator FUN_088922d4(RbTree *, RbNode *x, RbNode *parent, const int &);
extern "C" TreeInsertion FUN_088923b8(RbTree *, const int &);

struct Members_088924a0 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const int &key)
    {
        return FUN_088922d4(tree, x, parent, key);
    }
    static TreeInsertion insert_unique(RbTree *tree, const int &key) { return FUN_088923b8(tree, key); }
};

template TreeIterator UniqueTree<int, Members_088924a0>::insert_hint(TreeIterator, const int &);
