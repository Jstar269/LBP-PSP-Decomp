/* LBPMATCH module=EBOOT.BIN start=0x088934dc end=0x08893568 symbol=_ZN12Map_088934dc4findERK12Key_088934dc lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/map_find_0887977c.cpp (lbpclone.py tag a1224b): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
extern "C" int FUN_08ba0d98(const char *a, const char *b);

struct Key_088934dc {
    char text[1];
};

struct NodeBase_088934dc {
    int color;
    NodeBase_088934dc *parent;
    NodeBase_088934dc *left;
    NodeBase_088934dc *right;
};

struct Node_088934dc : NodeBase_088934dc {
    Key_088934dc key;
};

struct Iter_088934dc {
    NodeBase_088934dc *node;
    Iter_088934dc(NodeBase_088934dc *n) : node(n) {}
    bool operator==(const Iter_088934dc &o) const { return node == o.node; }
};

struct Less_088934dc {
    bool operator()(const Key_088934dc &a, const Key_088934dc &b) const {
        return FUN_08ba0d98(a.text, b.text) < 0;
    }
};

struct Map_088934dc {
    Less_088934dc comp;
    NodeBase_088934dc header;
    unsigned int count;

    Node_088934dc *begin_() { return static_cast<Node_088934dc *>(header.parent); }
    Node_088934dc *end_() { return static_cast<Node_088934dc *>(&header); }
    static const Key_088934dc &key(const NodeBase_088934dc *x) { return static_cast<const Node_088934dc *>(x)->key; }
    static Node_088934dc *left(NodeBase_088934dc *x) { return static_cast<Node_088934dc *>(x->left); }
    static Node_088934dc *right(NodeBase_088934dc *x) { return static_cast<Node_088934dc *>(x->right); }
    Iter_088934dc end() { return Iter_088934dc(end_()); }
    Iter_088934dc find(const Key_088934dc &k);
};

Iter_088934dc Map_088934dc::find(const Key_088934dc &k)
{
    Node_088934dc *x = begin_();
    Node_088934dc *y = end_();
    while (x != 0)
        if (!comp(key(x), k))
            y = x, x = left(x);
        else
            x = right(x);
    Iter_088934dc j = Iter_088934dc(y);
    return (j == end() || comp(k, key(j.node))) ? end() : j;
}
// NEAR: 36/35 words (23 differ due to 1-word shift). Member function form matches prologue and every register s0..s3
// identically; only the loop latch emits `lw v0,12(s0); lw v0,8(s0); move s1,s0; move s0,v0` instead of retail's
// `lw s0,12(s0); move s1,s0; lw s0,8(s0)` (1 extra word). Ruled out: pure attr on strcmp, positive branch, NodeBase*, gcc402x-Os.
