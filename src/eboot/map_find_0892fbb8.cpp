/* LBPMATCH module=EBOOT.BIN start=0x0892fbb8 end=0x0892fc0c symbol=_ZN12Map_0892fbb84findERKi lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/map_find_0880c1d8.cpp; exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

/* The pair of the map; its second member is not read here. */
struct Value_0892fbb8 {
    int first;
};

struct Node_0892fbb8 : RbNode {
    Value_0892fbb8 value;
};

struct KeyOfValue_0892fbb8 {
    const int &operator()(const Value_0892fbb8 &v) const { return v.first; }
};

struct Iter_0892fbb8 {
    RbNode *node;
    Iter_0892fbb8(RbNode *n) : node(n) {}
    bool operator==(const Iter_0892fbb8 &o) const { return node == o.node; }
};

struct Less_0892fbb8 {
    bool operator()(const int &a, const int &b) const { return a < b; }
};

struct Map_0892fbb8 {
    Less_0892fbb8 comp;
    RbNode header;
    unsigned count;

    Node_0892fbb8 *begin_() { return static_cast<Node_0892fbb8 *>(header.parent); }
    Node_0892fbb8 *end_() { return static_cast<Node_0892fbb8 *>(&header); }
    static const Value_0892fbb8 &value(const RbNode *x) { return static_cast<const Node_0892fbb8 *>(x)->value; }
    static const int &key(const RbNode *x) { return KeyOfValue_0892fbb8()(value(x)); }
    static Node_0892fbb8 *left(RbNode *x) { return static_cast<Node_0892fbb8 *>(x->left); }
    static Node_0892fbb8 *right(RbNode *x) { return static_cast<Node_0892fbb8 *>(x->right); }
    Iter_0892fbb8 end() { return Iter_0892fbb8(end_()); }
    Iter_0892fbb8 find(const int &k);
};

Iter_0892fbb8 Map_0892fbb8::find(const int &k)
{
    Node_0892fbb8 *x = begin_();
    Node_0892fbb8 *y = end_();
    while (x != 0)
        if (!comp(key(x), k))
            y = x, x = left(x);
        else
            x = right(x);
    Iter_0892fbb8 j = Iter_0892fbb8(y);
    return (j == end() || comp(k, key(j.node))) ? end() : j;
}
