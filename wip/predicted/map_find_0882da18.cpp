/* LBPMATCH module=EBOOT.BIN start=0x0882da18 end=0x0882dab8 symbol=FUN_0882da18 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp12b, Claude Sonnet 5.5), in the form that fits the notes of wip/map_find_0882da18.cpp; not compared with the retail code yet; names and types await human review. */
struct Key { int first; int second; };
inline bool operator<(const Key &a, const Key &b) { return a.first < b.first || (!(b.first < a.first) && a.second < b.second); }
struct NodeBase { int color; NodeBase *parent; NodeBase *left; NodeBase *right; };
struct Value { Key first; };
struct Node : NodeBase { Value value; };
struct KeyOfValue { const Key &operator()(const Value &v) const { return v.first; } };
struct Iter { NodeBase *node; Iter(NodeBase *n) : node(n) {} bool operator==(const Iter &o) const { return node == o.node; } };
struct Less { bool operator()(const Key &a, const Key &b) const { return a < b; } };
struct Map_0882da18 {
    Less comp; NodeBase header; unsigned count;
    Node *begin_() { return static_cast<Node *>(header.parent); }
    Node *end_() { return static_cast<Node *>(&header); }
    static const Value &value(const NodeBase *x) { return static_cast<const Node *>(x)->value; }
    static const Key &key(const NodeBase *x) { return KeyOfValue()(value(x)); }
    static Node *left(NodeBase *x) { return static_cast<Node *>(x->left); }
    static Node *right(NodeBase *x) { return static_cast<Node *>(x->right); }
    Iter end() { return Iter(end_()); }
    inline Iter find(const Key &k)
    {
    Node *x = begin_();
    Node *y = end_();
    while (x != 0)
        if (!comp(key(x), k))
            y = x, x = left(x);
        else
            x = right(x);
    Iter j = Iter(y);
    return (j == end() || comp(k, key(j.node))) ? end() : j;
    }
};
extern "C" Iter FUN_0882da18(Map_0882da18 *map, const Key &k) { return map->find(k); }
// The iterator class of the real std::_Rb_tree::find (GCC 4.0): the result is an object, so it lives in the register of the walk and the left arm stays out of line.
// The key has two signed ints (slt); with an unsigned second member one word less fits the noted count.
