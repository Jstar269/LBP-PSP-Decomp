/* LBPMATCH module=EBOOT.BIN start=0x08a0518c end=0x08a051ec symbol=_ZN12Map_08a0518c4findERKj lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/map_find_089ed98c.cpp (lbpclone.py tag h29s): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_tree.h"

struct Value_08a0518c { unsigned first; };               /* the pair of the map; its second member is not read here */
struct Node_08a0518c : RbNode { Value_08a0518c value; };
struct KeyOfValue_08a0518c { const unsigned &operator()(const Value_08a0518c &v) const { return v.first; } };
struct Less_08a0518c { bool operator()(const unsigned &a, const unsigned &b) const { return a < b; } };
struct Map_08a0518c {
    Less_08a0518c comp; RbNode header; unsigned count;
    Node_08a0518c *begin_() { return static_cast<Node_08a0518c *>(header.parent); }
    Node_08a0518c *end_() { return static_cast<Node_08a0518c *>(&header); }
    static const Value_08a0518c &value(const RbNode *x) { return static_cast<const Node_08a0518c *>(x)->value; }
    static const unsigned &key(const RbNode *x) { return KeyOfValue_08a0518c()(value(x)); }
    static Node_08a0518c *left(RbNode *x) { return static_cast<Node_08a0518c *>(x->left); }
    static Node_08a0518c *right(RbNode *x) { return static_cast<Node_08a0518c *>(x->right); }
    TreeIterator end() { return TreeIterator(end_()); }
    TreeIterator find(const unsigned &k);
};
TreeIterator Map_08a0518c::find(const unsigned &k)
{
    Node_08a0518c *x = begin_();
    Node_08a0518c *y = end_();
    while (x != 0)
        if (!comp(key(x), k))
            y = x, x = left(x);
        else
            x = right(x);
    TreeIterator j = TreeIterator(y);
    return (j == end() || comp(k, key(j.node))) ? end() : j;
}
