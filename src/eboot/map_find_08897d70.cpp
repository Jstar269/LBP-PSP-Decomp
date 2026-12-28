/* LBPMATCH module=EBOOT.BIN start=0x08897d70 end=0x08897e08 symbol=FUN_08897d70 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/map_find_088854c4.cpp; exact match verified; names and types await human review. */
struct Key_08897d70 {
    int first;
    unsigned second;
};

struct NodeBase_08897d70 {
    int color;
    NodeBase_08897d70 *parent;
    NodeBase_08897d70 *left;
    NodeBase_08897d70 *right;
};

struct Node_08897d70 : NodeBase_08897d70 {
    Key_08897d70 key;
};

struct Iter_08897d70 {
    NodeBase_08897d70 *node;
    Iter_08897d70(NodeBase_08897d70 *n) : node(n) {}
    bool operator==(const Iter_08897d70 &o) const { return node == o.node; }
};

inline bool less(const Key_08897d70 &a, const Key_08897d70 &b)
{
    return a.first < b.first || (a.first == b.first && a.second < b.second);
}

struct Tree_08897d70 {
    int compare;
    NodeBase_08897d70 header;
    unsigned count;

    Node_08897d70 *begin_() { return static_cast<Node_08897d70 *>(header.parent); }
    Node_08897d70 *end_() { return static_cast<Node_08897d70 *>(&header); }
    Iter_08897d70 end() { return Iter_08897d70(end_()); }

    Iter_08897d70 find(const Key_08897d70 &k) {
        Node_08897d70 *x = begin_();
        Node_08897d70 *y = end_();
        while (x != 0)
            if (!less(x->key, k))
                y = x, x = static_cast<Node_08897d70 *>(x->left);
            else
                x = static_cast<Node_08897d70 *>(x->right);
        Iter_08897d70 j = Iter_08897d70(y);
        return (j == end() || less(k, static_cast<Node_08897d70 *>(j.node)->key)) ? end() : j;
    }
};

extern "C" NodeBase_08897d70 *FUN_08897d70(Tree_08897d70 *t, const Key_08897d70 &k)
{
    return t->find(k).node;
}
