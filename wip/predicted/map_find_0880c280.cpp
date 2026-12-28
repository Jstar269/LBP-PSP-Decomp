/* LBPMATCH module=EBOOT.BIN start=0x0880c280 end=0x0880c2dc symbol=_ZN12Map_0880c2804findERKj lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Opus 5.5), in the form that fits the notes of wip/map_find_0880c280.cpp; not compared with the retail code yet; names and types await human review. */
struct NodeBase { int color; NodeBase *parent; NodeBase *left; NodeBase *right; };
struct Node : NodeBase { unsigned key; };
struct Less { bool operator()(const unsigned &a, const unsigned &b) const { return a < b; } };
struct Map_0880c280 {
    Less comp; NodeBase header; unsigned count;
    Node *end() { return static_cast<Node *>(&header); }
    static const unsigned &key(const NodeBase *x) { return static_cast<const Node *>(x)->key; }
    NodeBase *lower_bound(NodeBase *x, NodeBase *y, const unsigned &k)
    {
        while (x != 0)
            if (!comp(key(x), k)) {
                y = x;
                x = x->left;
            } else
                x = x->right;
        return y;
    }
    Node *find(const unsigned &k);
};
Node *Map_0880c280::find(const unsigned &k)
{
    NodeBase *j = lower_bound(header.parent, &header, k);
    Node *r = static_cast<Node *>(j);
    if (j == &header || comp(k, r->key))
        r = end();
    return r;
}
// The base-to-derived cast into the result variable is a real statement (not a copy that is propagated), so the result is set before the key test and the end test keeps its branches.
