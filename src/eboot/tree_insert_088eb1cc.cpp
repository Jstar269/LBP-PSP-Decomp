/* LBPMATCH module=EBOOT.BIN start=0x088eb1cc end=0x088eb2dc symbol=_ZN8NodeTreeI14Value_088eb1cc11SystemNodesE6insertEP6RbNodeS4_RKS0_ lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/tree_insert_08867e30.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. std::_Rb_tree::_M_insert (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"
#include "lbp/locked_message_ref.h"

struct Value_088eb1cc {
    unsigned key;
    LockedRef *ref;

    Value_088eb1cc(const Value_088eb1cc &other) : key(other.key), ref(other.ref) { retainMessage(ref); }
    bool operator<(const Value_088eb1cc &other) const { return key < other.key; }
};

template TreeIterator NodeTree<Value_088eb1cc, SystemNodes>::insert(RbNode *, RbNode *, const Value_088eb1cc &);
