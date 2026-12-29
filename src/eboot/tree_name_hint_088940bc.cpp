/* LBPMATCH module=EBOOT.BIN start=0x088940bc end=0x08894270 symbol=_ZN10UniqueTreeI12Key_088940bc16Members_088940bcE11insert_hintE12TreeIteratorRKS0_ lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/tree_name_hint_0887a564.cpp (lbpclone.py tag a1224b): addresses substituted; exact match verified; MATCH-PENDING matching idiom: strcmp is called by its address, so that GCC does not treat it as pure; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22gb, GPT-6.3 Astra); exact match verified; names and types await human review. */
#include "lbp/std_tree.h"

extern "C" int FUN_08ba0d98(const char *, const char *);   /* strcmp */

struct Key_088940bc {
    char text[20];
    bool operator<(const Key_088940bc &other) const { return FUN_08ba0d98(text, other.text) < 0; }
};

extern "C" TreeIterator FUN_08893eb8(RbTree *, RbNode *x, RbNode *parent, const Key_088940bc &);
extern "C" TreeInsertion FUN_08893fd4(RbTree *, const Key_088940bc &);

struct Members_088940bc {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const Key_088940bc &key)
    {
        return FUN_08893eb8(tree, x, parent, key);
    }
    static TreeInsertion insert_unique(RbTree *tree, const Key_088940bc &key) { return FUN_08893fd4(tree, key); }
};

template TreeIterator UniqueTree<Key_088940bc, Members_088940bc>::insert_hint(TreeIterator, const Key_088940bc &);
