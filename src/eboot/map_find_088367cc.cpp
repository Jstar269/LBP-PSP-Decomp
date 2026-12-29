/* LBPMATCH module=EBOOT.BIN start=0x088367cc end=0x08836820 symbol=_ZN12Map_088367cc4findERKs lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

/* std::map::find with short keys, as in src/eboot/map_find_08839b94.cpp (unsigned keys). */

/* The pair of the map; its second member is not read here. */
struct Value_088367cc {
    short first;
};

struct Node_088367cc : RbNode {
    Value_088367cc value;
};

struct KeyOfValue_088367cc {
    const short &operator()(const Value_088367cc &v) const { return v.first; }
};

struct Iter_088367cc {
    RbNode *node;
    Iter_088367cc(RbNode *n) : node(n) {}
    bool operator==(const Iter_088367cc &o) const { return node == o.node; }
};

struct Less_088367cc {
    bool operator()(const short &a, const short &b) const { return a < b; }
};

struct Map_088367cc {
    Less_088367cc comp;
    RbNode header;
    unsigned count;

    Node_088367cc *begin_() { return static_cast<Node_088367cc *>(header.parent); }
    Node_088367cc *end_() { return static_cast<Node_088367cc *>(&header); }
    static const Value_088367cc &value(const RbNode *x) { return static_cast<const Node_088367cc *>(x)->value; }
    static const short &key(const RbNode *x) { return KeyOfValue_088367cc()(value(x)); }
    static Node_088367cc *left(RbNode *x) { return static_cast<Node_088367cc *>(x->left); }
    static Node_088367cc *right(RbNode *x) { return static_cast<Node_088367cc *>(x->right); }
    Iter_088367cc end() { return Iter_088367cc(end_()); }
    Iter_088367cc find(const short &k);
};

Iter_088367cc Map_088367cc::find(const short &k)
{
    Node_088367cc *x = begin_();
    Node_088367cc *y = end_();
    while (x != 0)
        if (!comp(key(x), k))
            y = x, x = left(x);
        else
            x = right(x);
    Iter_088367cc j = Iter_088367cc(y);
    return (j == end() || comp(k, key(j.node))) ? end() : j;
}
