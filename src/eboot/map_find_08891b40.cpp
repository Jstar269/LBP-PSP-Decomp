/* LBPMATCH module=EBOOT.BIN start=0x08891b40 end=0x08891b94 symbol=_ZN12Map_08891b404findERKi lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/map_find_0892fbb8.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/map_find_0880c1d8.cpp; exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

/* The pair of the map; its second member is not read here. */
struct Value_08891b40 {
    int first;
};

struct Node_08891b40 : RbNode {
    Value_08891b40 value;
};

struct KeyOfValue_08891b40 {
    const int &operator()(const Value_08891b40 &v) const { return v.first; }
};

struct Iter_08891b40 {
    RbNode *node;
    Iter_08891b40(RbNode *n) : node(n) {}
    bool operator==(const Iter_08891b40 &o) const { return node == o.node; }
};

struct Less_08891b40 {
    bool operator()(const int &a, const int &b) const { return a < b; }
};

struct Map_08891b40 {
    Less_08891b40 comp;
    RbNode header;
    unsigned count;

    Node_08891b40 *begin_() { return static_cast<Node_08891b40 *>(header.parent); }
    Node_08891b40 *end_() { return static_cast<Node_08891b40 *>(&header); }
    static const Value_08891b40 &value(const RbNode *x) { return static_cast<const Node_08891b40 *>(x)->value; }
    static const int &key(const RbNode *x) { return KeyOfValue_08891b40()(value(x)); }
    static Node_08891b40 *left(RbNode *x) { return static_cast<Node_08891b40 *>(x->left); }
    static Node_08891b40 *right(RbNode *x) { return static_cast<Node_08891b40 *>(x->right); }
    Iter_08891b40 end() { return Iter_08891b40(end_()); }
    Iter_08891b40 find(const int &k);
};

Iter_08891b40 Map_08891b40::find(const int &k)
{
    Node_08891b40 *x = begin_();
    Node_08891b40 *y = end_();
    while (x != 0)
        if (!comp(key(x), k))
            y = x, x = left(x);
        else
            x = right(x);
    Iter_08891b40 j = Iter_08891b40(y);
    return (j == end() || comp(k, key(j.node))) ? end() : j;
}
