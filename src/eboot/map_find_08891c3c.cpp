/* LBPMATCH module=EBOOT.BIN start=0x08891c3c end=0x08891c90 symbol=_ZN12Map_08891c3c4findERKi lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/map_find_0892fbb8.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/map_find_0880c1d8.cpp; exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

/* The pair of the map; its second member is not read here. */
struct Value_08891c3c {
    int first;
};

struct Node_08891c3c : RbNode {
    Value_08891c3c value;
};

struct KeyOfValue_08891c3c {
    const int &operator()(const Value_08891c3c &v) const { return v.first; }
};

struct Iter_08891c3c {
    RbNode *node;
    Iter_08891c3c(RbNode *n) : node(n) {}
    bool operator==(const Iter_08891c3c &o) const { return node == o.node; }
};

struct Less_08891c3c {
    bool operator()(const int &a, const int &b) const { return a < b; }
};

struct Map_08891c3c {
    Less_08891c3c comp;
    RbNode header;
    unsigned count;

    Node_08891c3c *begin_() { return static_cast<Node_08891c3c *>(header.parent); }
    Node_08891c3c *end_() { return static_cast<Node_08891c3c *>(&header); }
    static const Value_08891c3c &value(const RbNode *x) { return static_cast<const Node_08891c3c *>(x)->value; }
    static const int &key(const RbNode *x) { return KeyOfValue_08891c3c()(value(x)); }
    static Node_08891c3c *left(RbNode *x) { return static_cast<Node_08891c3c *>(x->left); }
    static Node_08891c3c *right(RbNode *x) { return static_cast<Node_08891c3c *>(x->right); }
    Iter_08891c3c end() { return Iter_08891c3c(end_()); }
    Iter_08891c3c find(const int &k);
};

Iter_08891c3c Map_08891c3c::find(const int &k)
{
    Node_08891c3c *x = begin_();
    Node_08891c3c *y = end_();
    while (x != 0)
        if (!comp(key(x), k))
            y = x, x = left(x);
        else
            x = right(x);
    Iter_08891c3c j = Iter_08891c3c(y);
    return (j == end() || comp(k, key(j.node))) ? end() : j;
}
