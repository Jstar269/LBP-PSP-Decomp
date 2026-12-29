/* LBPMATCH module=EBOOT.BIN start=0x089eda78 end=0x089edad8 symbol=_ZN12Map_089eda784findERKj lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/map_find_089ed98c.cpp (lbpclone.py tag h29s): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_tree.h"

struct Value_089eda78 { unsigned first; };               /* the pair of the map; its second member is not read here */
struct Node_089eda78 : RbNode { Value_089eda78 value; };
struct KeyOfValue_089eda78 { const unsigned &operator()(const Value_089eda78 &v) const { return v.first; } };
struct Less_089eda78 { bool operator()(const unsigned &a, const unsigned &b) const { return a < b; } };
struct Map_089eda78 {
    Less_089eda78 comp; RbNode header; unsigned count;
    Node_089eda78 *begin_() { return static_cast<Node_089eda78 *>(header.parent); }
    Node_089eda78 *end_() { return static_cast<Node_089eda78 *>(&header); }
    static const Value_089eda78 &value(const RbNode *x) { return static_cast<const Node_089eda78 *>(x)->value; }
    static const unsigned &key(const RbNode *x) { return KeyOfValue_089eda78()(value(x)); }
    static Node_089eda78 *left(RbNode *x) { return static_cast<Node_089eda78 *>(x->left); }
    static Node_089eda78 *right(RbNode *x) { return static_cast<Node_089eda78 *>(x->right); }
    TreeIterator end() { return TreeIterator(end_()); }
    TreeIterator find(const unsigned &k);
};
TreeIterator Map_089eda78::find(const unsigned &k)
{
    Node_089eda78 *x = begin_();
    Node_089eda78 *y = end_();
    while (x != 0)
        if (!comp(key(x), k))
            y = x, x = left(x);
        else
            x = right(x);
    TreeIterator j = TreeIterator(y);
    return (j == end() || comp(k, key(j.node))) ? end() : j;
}
