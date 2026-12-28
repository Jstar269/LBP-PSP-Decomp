/* LBPMATCH module=EBOOT.BIN start=0x08867e30 end=0x08867f40 symbol=_ZN8NodeTreeI14Value_08867e3011SystemNodesE6insertEP6RbNodeS4_RKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::_M_insert (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"
#include "lbp/locked_message_ref.h"

struct Value_08867e30 {
    unsigned key;
    LockedRef *ref;

    Value_08867e30(const Value_08867e30 &other) : key(other.key), ref(other.ref) { retainMessage(ref); }
    bool operator<(const Value_08867e30 &other) const { return key < other.key; }
};

template TreeIterator NodeTree<Value_08867e30, SystemNodes>::insert(RbNode *, RbNode *, const Value_08867e30 &);
