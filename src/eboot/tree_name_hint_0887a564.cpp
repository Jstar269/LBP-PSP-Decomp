/* LBPMATCH module=EBOOT.BIN start=0x0887a564 end=0x0887a718 symbol=_ZN10UniqueTreeI9TextKey2016Members_0887a564E11insert_hintE12TreeIteratorRKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22gb, GPT-6.3 Astra); MATCH-PENDING matching idiom: strcmp is called by its address, so that GCC does not treat it as pure; exact match verified; names and types await human review. */
#include "lbp/text_key20.h"
#include "lbp/std_tree.h"



extern "C" TreeIterator FUN_0887a378(RbTree *, RbNode *x, RbNode *parent, const TextKey20 &);
extern "C" TreeInsertion FUN_0887a47c(RbTree *, const TextKey20 &);

struct Members_0887a564 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const TextKey20 &key)
    {
        return FUN_0887a378(tree, x, parent, key);
    }
    static TreeInsertion insert_unique(RbTree *tree, const TextKey20 &key) { return FUN_0887a47c(tree, key); }
};

template TreeIterator UniqueTree<TextKey20, Members_0887a564>::insert_hint(TreeIterator, const TextKey20 &);
