/* LBPMATCH module=EBOOT.BIN start=0x0894ff88 end=0x0895005c symbol=_ZN8NodeTreeI14Value_0894ff889GameNodesE6insertEP6RbNodeS4_RKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::_M_insert (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

struct Shared_0894ff88 {
    unsigned unk_00;
    int refs;
};

struct Value_0894ff88 {
    unsigned key;
    Shared_0894ff88 *shared;

    Value_0894ff88(const Value_0894ff88 &other) : key(other.key), shared(other.shared)
    {
        if (shared)
            ++shared->refs;
    }
    bool operator<(const Value_0894ff88 &other) const { return key < other.key; }
};

template TreeIterator NodeTree<Value_0894ff88, GameNodes>::insert(RbNode *, RbNode *, const Value_0894ff88 &);
