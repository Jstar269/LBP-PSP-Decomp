/* LBPMATCH module=EBOOT.BIN start=0x0889001c end=0x088900b4 symbol=FUN_0889001c lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/map_find_08897d70.cpp (lbpclone.py tag a1224b): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/map_find_088854c4.cpp; exact match verified; names and types await human review. */
struct Key_0889001c {
    int first;
    unsigned second;
};

struct NodeBase_0889001c {
    int color;
    NodeBase_0889001c *parent;
    NodeBase_0889001c *left;
    NodeBase_0889001c *right;
};

struct Node_0889001c : NodeBase_0889001c {
    Key_0889001c key;
};

struct Iter_0889001c {
    NodeBase_0889001c *node;
    Iter_0889001c(NodeBase_0889001c *n) : node(n) {}
    bool operator==(const Iter_0889001c &o) const { return node == o.node; }
};

inline bool less(const Key_0889001c &a, const Key_0889001c &b)
{
    return a.first < b.first || (a.first == b.first && a.second < b.second);
}

struct Tree_0889001c {
    int compare;
    NodeBase_0889001c header;
    unsigned count;

    Node_0889001c *begin_() { return static_cast<Node_0889001c *>(header.parent); }
    Node_0889001c *end_() { return static_cast<Node_0889001c *>(&header); }
    Iter_0889001c end() { return Iter_0889001c(end_()); }

    Iter_0889001c find(const Key_0889001c &k) {
        Node_0889001c *x = begin_();
        Node_0889001c *y = end_();
        while (x != 0)
            if (!less(x->key, k))
                y = x, x = static_cast<Node_0889001c *>(x->left);
            else
                x = static_cast<Node_0889001c *>(x->right);
        Iter_0889001c j = Iter_0889001c(y);
        return (j == end() || less(k, static_cast<Node_0889001c *>(j.node)->key)) ? end() : j;
    }
};

extern "C" NodeBase_0889001c *FUN_0889001c(Tree_0889001c *t, const Key_0889001c &k)
{
    return t->find(k).node;
}
