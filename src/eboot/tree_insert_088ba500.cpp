/* LBPMATCH module=EBOOT.BIN start=0x088ba500 end=0x088ba5c4 symbol=_ZN8NodeTreeI14Value_088ba5009GameNodesE6insertEP6RbNodeS4_RKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::_Rb_tree::_M_insert (libstdc++, GCC 4.0). */
#include "lbp/std_tree.h"

struct Mapped_088ba500 {
    unsigned unk_00[3];
};

extern "C" void FUN_088b7a6c(Mapped_088ba500 *to, const Mapped_088ba500 *from);   /* copy constructor */

struct Value_088ba500 {
    unsigned key;
    Mapped_088ba500 mapped;

    Value_088ba500(const Value_088ba500 &other) : key(other.key) { FUN_088b7a6c(&mapped, &other.mapped); }
    bool operator<(const Value_088ba500 &other) const { return key < other.key; }
};

template TreeIterator NodeTree<Value_088ba500, GameNodes>::insert(RbNode *, RbNode *, const Value_088ba500 &);
