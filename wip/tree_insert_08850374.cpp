/* LBPMATCH module=EBOOT.BIN start=0x08850374 end=0x08850498 symbol=_ZN8NodeTreeI14Value_0885037411SystemNodesE6insertEP6RbNodeS4_RKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
#include "lbp/content_key_08850374.h"

struct Value_08850374 {
    ContentKey key;
    unsigned unk_0c;

    bool operator<(const Value_08850374 &other) const { return key < other.key; }
};

template TreeIterator NodeTree<Value_08850374, SystemNodes>::insert(RbNode *, RbNode *, const Value_08850374 &);
// NEAR retail places the memcmp arm of the key comparison out of line; operator< forms, profiles and -f switches tried (see docs/LANE-NOTES.md).
// near miss from lane ad1227-m01 (unreviewed)
