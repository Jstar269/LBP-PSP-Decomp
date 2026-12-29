/* LBPMATCH module=EBOOT.BIN start=0x089e2cd4 end=0x089e2d84 symbol=_ZN12Map_089e2cd44findERKPK12Key_089e2cd4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_tree.h"

/* libstdc++'s std::_Rb_tree::find for pointers to keys, compared by what they point to. */
struct Group_089e2cd4 { int unk_00[2]; unsigned order; };
struct Key_089e2cd4 { int layer; Group_089e2cd4 *group; unsigned order; };
struct Value_089e2cd4 { const Key_089e2cd4 *first; };               /* the pair of the map; its second member is not read here */
struct Node_089e2cd4 : RbNode { Value_089e2cd4 value; };
struct KeyOfValue_089e2cd4 { const Key_089e2cd4 *const &operator()(const Value_089e2cd4 &v) const { return v.first; } };
struct Less_089e2cd4 {
    bool operator()(const Key_089e2cd4 *a, const Key_089e2cd4 *b) const
    {
        if (a->layer == b->layer)
            return a->group != b->group ? a->group->order < b->group->order : a->order < b->order;
        return a->layer < b->layer;
    }
};
struct Map_089e2cd4 {
    Less_089e2cd4 comp; RbNode header; unsigned count;
    Node_089e2cd4 *begin_() { return static_cast<Node_089e2cd4 *>(header.parent); }
    Node_089e2cd4 *end_() { return static_cast<Node_089e2cd4 *>(&header); }
    static const Value_089e2cd4 &value(const RbNode *x) { return static_cast<const Node_089e2cd4 *>(x)->value; }
    static const Key_089e2cd4 *const &key(const RbNode *x) { return KeyOfValue_089e2cd4()(value(x)); }
    static Node_089e2cd4 *left(RbNode *x) { return static_cast<Node_089e2cd4 *>(x->left); }
    static Node_089e2cd4 *right(RbNode *x) { return static_cast<Node_089e2cd4 *>(x->right); }
    TreeIterator end() { return TreeIterator(end_()); }
    TreeIterator find(const Key_089e2cd4 *const &k);
};
TreeIterator Map_089e2cd4::find(const Key_089e2cd4 *const &k)
{
    Node_089e2cd4 *x = begin_();
    Node_089e2cd4 *y = end_();
    while (x != 0)
        if (!comp(key(x), k))
            y = x, x = left(x);
        else
            x = right(x);
    TreeIterator j = TreeIterator(y);
    return (j == end() || comp(k, key(j.node))) ? end() : j;
}
