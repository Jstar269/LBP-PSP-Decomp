/* LBPMATCH module=EBOOT.BIN start=0x0883b290 end=0x0883b354 symbol=_ZN8NodeTreeI14Value_0883b2909GameNodesE6insertEP6RbNodeS4_RKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::_M_insert (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

struct Mapped_0883b290 {
    unsigned unk_00[2];
};

extern "C" void FUN_0880f9b0(Mapped_0883b290 *to, const Mapped_0883b290 *from);   /* copy constructor */

struct Value_0883b290 {
    unsigned key;
    Mapped_0883b290 mapped;

    Value_0883b290(const Value_0883b290 &other) : key(other.key) { FUN_0880f9b0(&mapped, &other.mapped); }
    bool operator<(const Value_0883b290 &other) const { return key < other.key; }
};

template TreeIterator NodeTree<Value_0883b290, GameNodes>::insert(RbNode *, RbNode *, const Value_0883b290 &);
