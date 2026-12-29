/* LBPMATCH module=EBOOT.BIN start=0x08a05d14 end=0x08a05de8 symbol=FUN_08a05d14 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/std_tree.h"
struct Value_08a05d14 {
    const unsigned first;
    bool second;
    
};
template <>
struct KeyLess<Value_08a05d14> {
    bool operator()(const Value_08a05d14 &a, const Value_08a05d14 &b) const { return a.first < b.first; }
};
extern "C" TreeIterator FUN_08a05d14(NodeTree<Value_08a05d14, GameNodes> *t, RbNode *x, RbNode *p, const Value_08a05d14 &v)
{
    return t->insert(x, p, v);
}
// NEAR 2 aligned / 4 in place (53/53 words): retail copies value.second at +4 with lbu/sb; implicit copy ctor emits lw/sw, explicit copy ctor emits lbu/sb before lw/sw (4 aligned).
// Uses include/lbp/std_tree.h. Ruled out: cc=gcc402x-O2/gcc410-O2/gcc171-O2, bool vs unsigned char, const vs non-const key, packed struct (23 aligned), manual field copy (20 aligned).
// near miss from lane ad1227-m05 (unreviewed)
