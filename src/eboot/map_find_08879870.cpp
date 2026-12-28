/* LBPMATCH module=EBOOT.BIN start=0x08879870 end=0x088798fc symbol=_ZN12Map_088798704findERK12Key_08879870 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/map_find_0887977c.cpp (lbpclone.py tag a1224b): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
extern "C" int FUN_08ba0d98(const char *a, const char *b);

struct Key_08879870 {
    char text[1];
};

struct NodeBase_08879870 {
    int color;
    NodeBase_08879870 *parent;
    NodeBase_08879870 *left;
    NodeBase_08879870 *right;
};

struct Node_08879870 : NodeBase_08879870 {
    Key_08879870 key;
};

struct Iter_08879870 {
    NodeBase_08879870 *node;
    Iter_08879870(NodeBase_08879870 *n) : node(n) {}
    bool operator==(const Iter_08879870 &o) const { return node == o.node; }
};

struct Less_08879870 {
    bool operator()(const Key_08879870 &a, const Key_08879870 &b) const {
        return FUN_08ba0d98(a.text, b.text) < 0;
    }
};

struct Map_08879870 {
    Less_08879870 comp;
    NodeBase_08879870 header;
    unsigned int count;

    Node_08879870 *begin_() { return static_cast<Node_08879870 *>(header.parent); }
    Node_08879870 *end_() { return static_cast<Node_08879870 *>(&header); }
    static const Key_08879870 &key(const NodeBase_08879870 *x) { return static_cast<const Node_08879870 *>(x)->key; }
    static Node_08879870 *left(NodeBase_08879870 *x) { return static_cast<Node_08879870 *>(x->left); }
    static Node_08879870 *right(NodeBase_08879870 *x) { return static_cast<Node_08879870 *>(x->right); }
    Iter_08879870 end() { return Iter_08879870(end_()); }
    Iter_08879870 find(const Key_08879870 &k);
};

Iter_08879870 Map_08879870::find(const Key_08879870 &k)
{
    Node_08879870 *x = begin_();
    Node_08879870 *y = end_();
    while (x != 0)
        if (!comp(key(x), k))
            y = x, x = left(x);
        else
            x = right(x);
    Iter_08879870 j = Iter_08879870(y);
    return (j == end() || comp(k, key(j.node))) ? end() : j;
}
// NEAR: 36/35 words (23 differ due to 1-word shift). Member function form matches prologue and every register s0..s3
// identically; only the loop latch emits `lw v0,12(s0); lw v0,8(s0); move s1,s0; move s0,v0` instead of retail's
// `lw s0,12(s0); move s1,s0; lw s0,8(s0)` (1 extra word). Ruled out: pure attr on strcmp, positive branch, NodeBase*, gcc402x-Os.
