/* LBPMATCH module=EBOOT.BIN start=0x088796e8 end=0x0887977c symbol=_ZN4Tree4findEPKc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp9c, Claude Sonnet 5.5), in the form that fits the notes of wip/map_find_088796e8.cpp; not compared with the retail code yet; names and types await human review. */
extern "C" int FUN_08ba0d98(const char *, const char *);
struct NodeBase { int color; NodeBase *parent; NodeBase *left; NodeBase *right; };
typedef char Key[1];
struct Node : NodeBase { Key key; };
struct Less { bool operator()(const char *a, const char *b) const { return FUN_08ba0d98(a, b) < 0; } };
struct Iter { NodeBase *node; explicit Iter(NodeBase *n) : node(n) {} bool operator==(const Iter &o) const { return node == o.node; } };
struct Tree {
    Less comp; NodeBase header; unsigned count;
    Node *end() { return static_cast<Node *>(&header); }
    static const Key &key(const NodeBase *x) { return static_cast<const Node *>(x)->key; }
    NodeBase *lower_bound(NodeBase *x, NodeBase *y, const char *k)
    {
        while (x != 0)
            if (!comp(key(x), k)) {
                y = x;
                x = x->left;
            } else
                x = x->right;
        return y;
    }
    Node *find(const char *k);
};
Node *Tree::find(const char *k)
{
    NodeBase *j = lower_bound(header.parent, &header, k);
    Node *r = static_cast<Node *>(j);
    if (j == &header || comp(k, key(r)))
        r = end();
    return r;
}
// libstdc++'s _Rb_tree::find as a member function; the static_cast into the result is a real statement, so the result is set between the two tests and the end test keeps its branches (as 0x0880c280).
