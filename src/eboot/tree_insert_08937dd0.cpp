/* LBPMATCH module=EBOOT.BIN start=0x08937dd0 end=0x08937ee0 symbol=_ZN8NodeTreeI14Value_08937dd011SystemNodesE6insertEP6RbNodeS4_RKS0_ lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/tree_insert_08867e30.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. std::_Rb_tree::_M_insert (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"
#include "lbp/locked_message_ref.h"

struct Value_08937dd0 {
    unsigned key;
    LockedRef *ref;

    Value_08937dd0(const Value_08937dd0 &other) : key(other.key), ref(other.ref) { retainMessage(ref); }
    bool operator<(const Value_08937dd0 &other) const { return key < other.key; }
};

template TreeIterator NodeTree<Value_08937dd0, SystemNodes>::insert(RbNode *, RbNode *, const Value_08937dd0 &);
