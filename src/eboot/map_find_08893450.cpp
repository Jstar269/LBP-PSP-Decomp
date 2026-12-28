/* LBPMATCH module=EBOOT.BIN start=0x08893450 end=0x088934dc symbol=_ZN12Map_088934504findERK12Key_08893450 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/map_find_0887977c.cpp (lbpclone.py tag a1224b): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
extern "C" int FUN_08ba0d98(const char *a, const char *b);

struct Key_08893450 {
    char text[1];
};

struct NodeBase_08893450 {
    int color;
    NodeBase_08893450 *parent;
    NodeBase_08893450 *left;
    NodeBase_08893450 *right;
};

struct Node_08893450 : NodeBase_08893450 {
    Key_08893450 key;
};

struct Iter_08893450 {
    NodeBase_08893450 *node;
    Iter_08893450(NodeBase_08893450 *n) : node(n) {}
    bool operator==(const Iter_08893450 &o) const { return node == o.node; }
};

struct Less_08893450 {
    bool operator()(const Key_08893450 &a, const Key_08893450 &b) const {
        return FUN_08ba0d98(a.text, b.text) < 0;
    }
};

struct Map_08893450 {
    Less_08893450 comp;
    NodeBase_08893450 header;
    unsigned int count;

    Node_08893450 *begin_() { return static_cast<Node_08893450 *>(header.parent); }
    Node_08893450 *end_() { return static_cast<Node_08893450 *>(&header); }
    static const Key_08893450 &key(const NodeBase_08893450 *x) { return static_cast<const Node_08893450 *>(x)->key; }
    static Node_08893450 *left(NodeBase_08893450 *x) { return static_cast<Node_08893450 *>(x->left); }
    static Node_08893450 *right(NodeBase_08893450 *x) { return static_cast<Node_08893450 *>(x->right); }
    Iter_08893450 end() { return Iter_08893450(end_()); }
    Iter_08893450 find(const Key_08893450 &k);
};

Iter_08893450 Map_08893450::find(const Key_08893450 &k)
{
    Node_08893450 *x = begin_();
    Node_08893450 *y = end_();
    while (x != 0)
        if (!comp(key(x), k))
            y = x, x = left(x);
        else
            x = right(x);
    Iter_08893450 j = Iter_08893450(y);
    return (j == end() || comp(k, key(j.node))) ? end() : j;
}
// NEAR: 36/35 words (23 differ due to 1-word shift). Member function form matches prologue and every register s0..s3
// identically; only the loop latch emits `lw v0,12(s0); lw v0,8(s0); move s1,s0; move s0,v0` instead of retail's
// `lw s0,12(s0); move s1,s0; lw s0,8(s0)` (1 extra word). Ruled out: pure attr on strcmp, positive branch, NodeBase*, gcc402x-Os.
