/* LBPMATCH module=EBOOT.BIN start=0x089e38b8 end=0x089e39c8 symbol=FUN_089e38b8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
#include "lbp/std_tree.h"

/* What a pooled object is found by. */
struct PoolSource_089e38b8 {
    int unk_00[2];
    unsigned id;
};

struct PoolKey_089e38b8 {
    int size;
    PoolSource_089e38b8 *source;
    unsigned variant;
};

struct PoolValue_089e38b8 {
    const PoolKey_089e38b8 *key;
    unsigned char used;

    PoolValue_089e38b8(const PoolValue_089e38b8 &other) : key(other.key), used(other.used) {}
};

inline bool precedes(const PoolKey_089e38b8 *a, const PoolKey_089e38b8 *b)
{
    if (a->size != b->size)
        return a->size < b->size;
    if (a->source != b->source)
        return a->source->id < b->source->id;
    return a->variant < b->variant;
}

inline bool operator<(const PoolValue_089e38b8 &a, const PoolValue_089e38b8 &b) { return precedes(a.key, b.key); }

extern "C" RbNode *FUN_089e38b8(NodeTree<PoolValue_089e38b8, SystemNodes> *tree, RbNode *x, RbNode *parent, const PoolValue_089e38b8 &value)
{
    return tree->insert(x, parent, value).node;
}
// near miss: 69/68 words, 24 differ. What differs: the copy of the value into the node: retail stores the key before it loads the flag, ours loads both first.
// Ruled out: bool, char and unsigned char flag, initialisers against assignments.
// near miss from lane ad1227-m11 (unreviewed)
