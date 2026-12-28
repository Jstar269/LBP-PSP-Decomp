/* LBPMATCH module=EBOOT.BIN start=0x088506ac end=0x08850780 symbol=_ZN8LinkTreeI12ContentEntry16Members_088506acE6insertEP6RbNodeS4_RKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
#include "lbp/content_key_08850374.h"
#include "lbp/request_handle.h"

struct ContentInfo {
    unsigned unk_00;
    bool unk_04;
    unsigned unk_08;
    RequestHandle handle;
};

struct ContentEntry {
    ContentKey key;
    ContentInfo info;

    bool operator<(const ContentEntry &other) const { return key < other.key; }
};



extern "C" RbNode *FUN_088505e0(RbTree *, const ContentEntry &);

struct Members_088506ac {
    static RbNode *create_node(RbTree *tree, const ContentEntry &value) { return FUN_088505e0(tree, value); }
};

template TreeIterator LinkTree<ContentEntry, Members_088506ac>::insert(RbNode *, RbNode *, const ContentEntry &);
// NEAR retail places the memcmp arm of the key comparison out of line; operator< forms, profiles and -f switches tried (see docs/LANE-NOTES.md).
// near miss from lane ad1227-m01 (unreviewed)
