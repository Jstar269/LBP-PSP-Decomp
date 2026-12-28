/* LBPMATCH module=EBOOT.BIN start=0x08850498 end=0x088505e0 symbol=_ZN10UniqueTreeI10ContentKey16Members_08850498E13insert_uniqueERKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
#include "lbp/content_key_08850374.h"

extern "C" RbNode *FUN_08850374(RbTree *, RbNode *, RbNode *, const ContentKey &);

struct Members_08850498 {
    static TreeIterator insert(RbTree *tree, RbNode *x, RbNode *parent, const ContentKey &key)
    {
        return FUN_08850374(tree, x, parent, key);
    }
};

template TreeInsertion UniqueTree<ContentKey, Members_08850498>::insert_unique(const ContentKey &);
// NEAR retail places the memcmp arm of the key comparison out of line; operator< forms, profiles and -f switches tried (see docs/LANE-NOTES.md).
// near miss from lane ad1227-m01 (unreviewed)
