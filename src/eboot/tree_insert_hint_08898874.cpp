/* LBPMATCH module=EBOOT.BIN start=0x08898874 end=0x08898acc symbol=_ZN10UniqueTreeI12Key_0889887416Members_08898874E11insert_hintE12TreeIteratorRKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::insert_unique(iterator hint, const value &) (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

struct Key_08898874 {
    int first;
    unsigned second;

    bool operator<(const Key_08898874 &other) const
    {
        return first < other.first || (first == other.first && second < other.second);
    }
};

extern "C" TreeIterator FUN_08898644(RbTree *, RbNode *x, RbNode *parent, const Key_08898874 &);
extern "C" TreeInsertion FUN_08898750(RbTree *, const Key_08898874 &);

struct Members_08898874 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const Key_08898874 &key)
    {
        return FUN_08898644(tree, x, parent, key);
    }
    static TreeInsertion insert_unique(RbTree *tree, const Key_08898874 &key) { return FUN_08898750(tree, key); }
};

template TreeIterator UniqueTree<Key_08898874, Members_08898874>::insert_hint(TreeIterator, const Key_08898874 &);
