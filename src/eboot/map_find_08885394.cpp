/* LBPMATCH module=EBOOT.BIN start=0x08885394 end=0x0888542c symbol=FUN_08885394 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/map_find_08897d70.cpp (lbpclone.py tag a1224b): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/map_find_088854c4.cpp; exact match verified; names and types await human review. */
struct Key_08885394 {
    int first;
    unsigned second;
};

struct NodeBase_08885394 {
    int color;
    NodeBase_08885394 *parent;
    NodeBase_08885394 *left;
    NodeBase_08885394 *right;
};

struct Node_08885394 : NodeBase_08885394 {
    Key_08885394 key;
};

struct Iter_08885394 {
    NodeBase_08885394 *node;
    Iter_08885394(NodeBase_08885394 *n) : node(n) {}
    bool operator==(const Iter_08885394 &o) const { return node == o.node; }
};

inline bool less(const Key_08885394 &a, const Key_08885394 &b)
{
    return a.first < b.first || (a.first == b.first && a.second < b.second);
}

struct Tree_08885394 {
    int compare;
    NodeBase_08885394 header;
    unsigned count;

    Node_08885394 *begin_() { return static_cast<Node_08885394 *>(header.parent); }
    Node_08885394 *end_() { return static_cast<Node_08885394 *>(&header); }
    Iter_08885394 end() { return Iter_08885394(end_()); }

    Iter_08885394 find(const Key_08885394 &k) {
        Node_08885394 *x = begin_();
        Node_08885394 *y = end_();
        while (x != 0)
            if (!less(x->key, k))
                y = x, x = static_cast<Node_08885394 *>(x->left);
            else
                x = static_cast<Node_08885394 *>(x->right);
        Iter_08885394 j = Iter_08885394(y);
        return (j == end() || less(k, static_cast<Node_08885394 *>(j.node)->key)) ? end() : j;
    }
};

extern "C" NodeBase_08885394 *FUN_08885394(Tree_08885394 *t, const Key_08885394 &k)
{
    return t->find(k).node;
}
