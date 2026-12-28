/* LBPMATCH module=EBOOT.BIN start=0x0887977c end=0x08879808 symbol=_ZN12Map_0887977c4findERK12Key_0887977c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
extern "C" int FUN_08ba0d98(const char *a, const char *b);

struct Key_0887977c {
    char text[1];
};

struct NodeBase_0887977c {
    int color;
    NodeBase_0887977c *parent;
    NodeBase_0887977c *left;
    NodeBase_0887977c *right;
};

struct Node_0887977c : NodeBase_0887977c {
    Key_0887977c key;
};

struct Iter_0887977c {
    NodeBase_0887977c *node;
    Iter_0887977c(NodeBase_0887977c *n) : node(n) {}
    bool operator==(const Iter_0887977c &o) const { return node == o.node; }
};

struct Less_0887977c {
    bool operator()(const Key_0887977c &a, const Key_0887977c &b) const {
        return FUN_08ba0d98(a.text, b.text) < 0;
    }
};

struct Map_0887977c {
    Less_0887977c comp;
    NodeBase_0887977c header;
    unsigned int count;

    Node_0887977c *begin_() { return static_cast<Node_0887977c *>(header.parent); }
    Node_0887977c *end_() { return static_cast<Node_0887977c *>(&header); }
    static const Key_0887977c &key(const NodeBase_0887977c *x) { return static_cast<const Node_0887977c *>(x)->key; }
    static Node_0887977c *left(NodeBase_0887977c *x) { return static_cast<Node_0887977c *>(x->left); }
    static Node_0887977c *right(NodeBase_0887977c *x) { return static_cast<Node_0887977c *>(x->right); }
    Iter_0887977c end() { return Iter_0887977c(end_()); }
    Iter_0887977c find(const Key_0887977c &k);
};

Iter_0887977c Map_0887977c::find(const Key_0887977c &k)
{
    Node_0887977c *x = begin_();
    Node_0887977c *y = end_();
    while (x != 0)
        if (!comp(key(x), k))
            y = x, x = left(x);
        else
            x = right(x);
    Iter_0887977c j = Iter_0887977c(y);
    return (j == end() || comp(k, key(j.node))) ? end() : j;
}
// NEAR: 36/35 words (23 differ due to 1-word shift). Member function form matches prologue and every register s0..s3
// identically; only the loop latch emits `lw v0,12(s0); lw v0,8(s0); move s1,s0; move s0,v0` instead of retail's
// `lw s0,12(s0); move s1,s0; lw s0,8(s0)` (1 extra word). Ruled out: pure attr on strcmp, positive branch, NodeBase*, gcc402x-Os.
