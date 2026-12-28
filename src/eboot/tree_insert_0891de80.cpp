/* LBPMATCH module=EBOOT.BIN start=0x0891de80 end=0x0891df90 symbol=_ZN8NodeTreeI14Value_0891de8011SystemNodesE6insertEP6RbNodeS4_RKS0_ lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/tree_insert_08867e30.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. std::_Rb_tree::_M_insert (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"
#include "lbp/locked_message_ref.h"

struct Value_0891de80 {
    unsigned key;
    LockedRef *ref;

    Value_0891de80(const Value_0891de80 &other) : key(other.key), ref(other.ref) { retainMessage(ref); }
    bool operator<(const Value_0891de80 &other) const { return key < other.key; }
};

template TreeIterator NodeTree<Value_0891de80, SystemNodes>::insert(RbNode *, RbNode *, const Value_0891de80 &);
