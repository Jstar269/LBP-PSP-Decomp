/* LBPMATCH module=EBOOT.BIN start=0x089ed98c end=0x089ed9ec symbol=_ZN12Map_089ed98c4findERKj lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_tree.h"

struct Value_089ed98c { unsigned first; };               /* the pair of the map; its second member is not read here */
struct Node_089ed98c : RbNode { Value_089ed98c value; };
struct KeyOfValue_089ed98c { const unsigned &operator()(const Value_089ed98c &v) const { return v.first; } };
struct Less_089ed98c { bool operator()(const unsigned &a, const unsigned &b) const { return a < b; } };
struct Map_089ed98c {
    Less_089ed98c comp; RbNode header; unsigned count;
    Node_089ed98c *begin_() { return static_cast<Node_089ed98c *>(header.parent); }
    Node_089ed98c *end_() { return static_cast<Node_089ed98c *>(&header); }
    static const Value_089ed98c &value(const RbNode *x) { return static_cast<const Node_089ed98c *>(x)->value; }
    static const unsigned &key(const RbNode *x) { return KeyOfValue_089ed98c()(value(x)); }
    static Node_089ed98c *left(RbNode *x) { return static_cast<Node_089ed98c *>(x->left); }
    static Node_089ed98c *right(RbNode *x) { return static_cast<Node_089ed98c *>(x->right); }
    TreeIterator end() { return TreeIterator(end_()); }
    TreeIterator find(const unsigned &k);
};
TreeIterator Map_089ed98c::find(const unsigned &k)
{
    Node_089ed98c *x = begin_();
    Node_089ed98c *y = end_();
    while (x != 0)
        if (!comp(key(x), k))
            y = x, x = left(x);
        else
            x = right(x);
    TreeIterator j = TreeIterator(y);
    return (j == end() || comp(k, key(j.node))) ? end() : j;
}
