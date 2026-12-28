/* LBPMATCH module=EBOOT.BIN start=0x0888542c end=0x088854c4 symbol=FUN_0888542c lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/map_find_08897d70.cpp (lbpclone.py tag a1224b): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/map_find_088854c4.cpp; exact match verified; names and types await human review. */
struct Key_0888542c {
    int first;
    unsigned second;
};

struct NodeBase_0888542c {
    int color;
    NodeBase_0888542c *parent;
    NodeBase_0888542c *left;
    NodeBase_0888542c *right;
};

struct Node_0888542c : NodeBase_0888542c {
    Key_0888542c key;
};

struct Iter_0888542c {
    NodeBase_0888542c *node;
    Iter_0888542c(NodeBase_0888542c *n) : node(n) {}
    bool operator==(const Iter_0888542c &o) const { return node == o.node; }
};

inline bool less(const Key_0888542c &a, const Key_0888542c &b)
{
    return a.first < b.first || (a.first == b.first && a.second < b.second);
}

struct Tree_0888542c {
    int compare;
    NodeBase_0888542c header;
    unsigned count;

    Node_0888542c *begin_() { return static_cast<Node_0888542c *>(header.parent); }
    Node_0888542c *end_() { return static_cast<Node_0888542c *>(&header); }
    Iter_0888542c end() { return Iter_0888542c(end_()); }

    Iter_0888542c find(const Key_0888542c &k) {
        Node_0888542c *x = begin_();
        Node_0888542c *y = end_();
        while (x != 0)
            if (!less(x->key, k))
                y = x, x = static_cast<Node_0888542c *>(x->left);
            else
                x = static_cast<Node_0888542c *>(x->right);
        Iter_0888542c j = Iter_0888542c(y);
        return (j == end() || less(k, static_cast<Node_0888542c *>(j.node)->key)) ? end() : j;
    }
};

extern "C" NodeBase_0888542c *FUN_0888542c(Tree_0888542c *t, const Key_0888542c &k)
{
    return t->find(k).node;
}
