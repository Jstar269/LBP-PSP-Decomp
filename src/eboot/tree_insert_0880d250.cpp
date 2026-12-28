/* LBPMATCH module=EBOOT.BIN start=0x0880d250 end=0x0880d314 symbol=_ZN8NodeTreeI14Value_0880d2509GameNodesE6insertEP6RbNodeS4_RKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::_M_insert (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

struct Value_0880d250 {
    short key;
    unsigned mapped;

    bool operator<(const Value_0880d250 &other) const { return key < other.key; }
};

template TreeIterator NodeTree<Value_0880d250, GameNodes>::insert(RbNode *, RbNode *, const Value_0880d250 &);
