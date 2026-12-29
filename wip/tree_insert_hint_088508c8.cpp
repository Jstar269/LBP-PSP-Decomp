/* LBPMATCH module=EBOOT.BIN start=0x088508c8 end=0x08850b9c symbol=_ZN10UniqueTreeI10ContentKey16Members_088508c8E11insert_hintE12TreeIteratorRKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b01, Claude Code, claude-opus-5-6); near miss, NOT exact: 180 words for 181, 54 instructions differ; names and types await human review. */
#include "lbp/content_key_08850374.h"

extern "C" TreeIterator FUN_088506ac(RbTree *, RbNode *x, RbNode *parent, const ContentKey &);
extern "C" TreeInsertion FUN_08850780(RbTree *, const ContentKey &);

struct Members_088508c8 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const ContentKey &key)
    {
        return FUN_088506ac(tree, x, parent, key);
    }
    static TreeInsertion insert_unique(RbTree *tree, const ContentKey &key) { return FUN_08850780(tree, key); }
};

template TreeIterator UniqueTree<ContentKey, Members_088508c8>::insert_hint(TreeIterator, const ContentKey &);

// Closest form so far (45 instructions, 183 words): in ContentKey::operator< every id is read through an accessor that returns
// const int & (`const int &number() const { return id; }`). That gives retail's pointer to the id in s5 and the block order.
// Left then: in less(node, key) retail has the address of the node's key in a0 and its id in v1, ours the other way round, and two
// shared tails are therefore merged in the other direction. About 90 forms of the comparison were compiled; none swaps the two.
// Family 0x0885118c, 0x0886a604; the open 0x08850780 and 0x088506ac use the same comparison.
// near miss from lane ad1227-b01 (unreviewed)
