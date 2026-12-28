/* LBPMATCH module=EBOOT.BIN start=0x0887a564 end=0x0887a718 symbol=_ZN10UniqueTreeI12Key_0887a56416Members_0887a564E11insert_hintE12TreeIteratorRKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22gb, GPT-6.3 Astra); exact match verified; names and types await human review. */
#include "lbp/std_tree.h"

extern "C" int FUN_08ba0d98(const char *, const char *);   /* strcmp */

struct Key_0887a564 {
    char text[20];
    bool operator<(const Key_0887a564 &other) const { return FUN_08ba0d98(text, other.text) < 0; }
};

extern "C" TreeIterator FUN_0887a378(RbTree *, RbNode *x, RbNode *parent, const Key_0887a564 &);
extern "C" TreeInsertion FUN_0887a47c(RbTree *, const Key_0887a564 &);

struct Members_0887a564 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const Key_0887a564 &key)
    {
        return FUN_0887a378(tree, x, parent, key);
    }
    static TreeInsertion insert_unique(RbTree *tree, const Key_0887a564 &key) { return FUN_0887a47c(tree, key); }
};

template TreeIterator UniqueTree<Key_0887a564, Members_0887a564>::insert_hint(TreeIterator, const Key_0887a564 &);
