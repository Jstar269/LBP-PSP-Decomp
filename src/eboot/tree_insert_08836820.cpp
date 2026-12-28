/* LBPMATCH module=EBOOT.BIN start=0x08836820 end=0x08836914 symbol=_ZN8NodeTreeI14Value_088368209GameNodesE6insertEP6RbNodeS4_RKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::_M_insert (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

struct Value_08836820 {
    short key;
    unsigned mapped[7];

    bool operator<(const Value_08836820 &other) const { return key < other.key; }
};

template TreeIterator NodeTree<Value_08836820, GameNodes>::insert(RbNode *, RbNode *, const Value_08836820 &);
