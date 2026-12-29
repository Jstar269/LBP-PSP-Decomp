/* LBPMATCH module=EBOOT.BIN start=0x0880c31c end=0x0880c370 symbol=_ZN12Map_0880c31c4findERKs lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/map_find_088367cc.cpp (lbpclone.py tag h29s): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

/* std::map::find with short keys, as in src/eboot/map_find_08839b94.cpp (unsigned keys). */

/* The pair of the map; its second member is not read here. */
struct Value_0880c31c {
    short first;
};

struct Node_0880c31c : RbNode {
    Value_0880c31c value;
};

struct KeyOfValue_0880c31c {
    const short &operator()(const Value_0880c31c &v) const { return v.first; }
};

struct Iter_0880c31c {
    RbNode *node;
    Iter_0880c31c(RbNode *n) : node(n) {}
    bool operator==(const Iter_0880c31c &o) const { return node == o.node; }
};

struct Less_0880c31c {
    bool operator()(const short &a, const short &b) const { return a < b; }
};

struct Map_0880c31c {
    Less_0880c31c comp;
    RbNode header;
    unsigned count;

    Node_0880c31c *begin_() { return static_cast<Node_0880c31c *>(header.parent); }
    Node_0880c31c *end_() { return static_cast<Node_0880c31c *>(&header); }
    static const Value_0880c31c &value(const RbNode *x) { return static_cast<const Node_0880c31c *>(x)->value; }
    static const short &key(const RbNode *x) { return KeyOfValue_0880c31c()(value(x)); }
    static Node_0880c31c *left(RbNode *x) { return static_cast<Node_0880c31c *>(x->left); }
    static Node_0880c31c *right(RbNode *x) { return static_cast<Node_0880c31c *>(x->right); }
    Iter_0880c31c end() { return Iter_0880c31c(end_()); }
    Iter_0880c31c find(const short &k);
};

Iter_0880c31c Map_0880c31c::find(const short &k)
{
    Node_0880c31c *x = begin_();
    Node_0880c31c *y = end_();
    while (x != 0)
        if (!comp(key(x), k))
            y = x, x = left(x);
        else
            x = right(x);
    Iter_0880c31c j = Iter_0880c31c(y);
    return (j == end() || comp(k, key(j.node))) ? end() : j;
}
