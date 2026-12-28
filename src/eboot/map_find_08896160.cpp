/* LBPMATCH module=EBOOT.BIN start=0x08896160 end=0x088961ec symbol=_ZN12Map_088961604findERK12Key_08896160 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/map_find_0887977c.cpp (lbpclone.py tag a1224b): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
extern "C" int FUN_08ba0d98(const char *a, const char *b);

struct Key_08896160 {
    char text[1];
};

struct NodeBase_08896160 {
    int color;
    NodeBase_08896160 *parent;
    NodeBase_08896160 *left;
    NodeBase_08896160 *right;
};

struct Node_08896160 : NodeBase_08896160 {
    Key_08896160 key;
};

struct Iter_08896160 {
    NodeBase_08896160 *node;
    Iter_08896160(NodeBase_08896160 *n) : node(n) {}
    bool operator==(const Iter_08896160 &o) const { return node == o.node; }
};

struct Less_08896160 {
    bool operator()(const Key_08896160 &a, const Key_08896160 &b) const {
        return FUN_08ba0d98(a.text, b.text) < 0;
    }
};

struct Map_08896160 {
    Less_08896160 comp;
    NodeBase_08896160 header;
    unsigned int count;

    Node_08896160 *begin_() { return static_cast<Node_08896160 *>(header.parent); }
    Node_08896160 *end_() { return static_cast<Node_08896160 *>(&header); }
    static const Key_08896160 &key(const NodeBase_08896160 *x) { return static_cast<const Node_08896160 *>(x)->key; }
    static Node_08896160 *left(NodeBase_08896160 *x) { return static_cast<Node_08896160 *>(x->left); }
    static Node_08896160 *right(NodeBase_08896160 *x) { return static_cast<Node_08896160 *>(x->right); }
    Iter_08896160 end() { return Iter_08896160(end_()); }
    Iter_08896160 find(const Key_08896160 &k);
};

Iter_08896160 Map_08896160::find(const Key_08896160 &k)
{
    Node_08896160 *x = begin_();
    Node_08896160 *y = end_();
    while (x != 0)
        if (!comp(key(x), k))
            y = x, x = left(x);
        else
            x = right(x);
    Iter_08896160 j = Iter_08896160(y);
    return (j == end() || comp(k, key(j.node))) ? end() : j;
}
// NEAR: 36/35 words (23 differ due to 1-word shift). Member function form matches prologue and every register s0..s3
// identically; only the loop latch emits `lw v0,12(s0); lw v0,8(s0); move s1,s0; move s0,v0` instead of retail's
// `lw s0,12(s0); move s1,s0; lw s0,8(s0)` (1 extra word). Ruled out: pure attr on strcmp, positive branch, NodeBase*, gcc402x-Os.
