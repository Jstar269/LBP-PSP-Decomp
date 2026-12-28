/* LBPMATCH module=EBOOT.BIN start=0x0884a294 end=0x0884a380 symbol=_ZN8NodeTreeI14Value_0884a29411SystemNodesE6insertEP6RbNodeS4_RKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::_M_insert (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

struct Value_0884a294 {
    unsigned key;
    unsigned mapped[2];

    bool operator<(const Value_0884a294 &other) const { return key < other.key; }
};

template TreeIterator NodeTree<Value_0884a294, SystemNodes>::insert(RbNode *, RbNode *, const Value_0884a294 &);
