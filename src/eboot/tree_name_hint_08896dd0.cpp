/* LBPMATCH module=EBOOT.BIN start=0x08896dd0 end=0x08896f84 symbol=_ZN10UniqueTreeI12Key_08896dd016Members_08896dd0E11insert_hintE12TreeIteratorRKS0_ lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/tree_name_hint_0887a564.cpp (lbpclone.py tag a1224b): addresses substituted; exact match verified; MATCH-PENDING matching idiom: strcmp is called by its address, so that GCC does not treat it as pure; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22gb, GPT-6.3 Astra); exact match verified; names and types await human review. */
#include "lbp/std_tree.h"

extern "C" int FUN_08ba0d98(const char *, const char *);   /* strcmp */

struct Key_08896dd0 {
    char text[20];
    bool operator<(const Key_08896dd0 &other) const { return FUN_08ba0d98(text, other.text) < 0; }
};

extern "C" TreeIterator FUN_08896be4(RbTree *, RbNode *x, RbNode *parent, const Key_08896dd0 &);
extern "C" TreeInsertion FUN_08896ce8(RbTree *, const Key_08896dd0 &);

struct Members_08896dd0 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const Key_08896dd0 &key)
    {
        return FUN_08896be4(tree, x, parent, key);
    }
    static TreeInsertion insert_unique(RbTree *tree, const Key_08896dd0 &key) { return FUN_08896ce8(tree, key); }
};

template TreeIterator UniqueTree<Key_08896dd0, Members_08896dd0>::insert_hint(TreeIterator, const Key_08896dd0 &);
