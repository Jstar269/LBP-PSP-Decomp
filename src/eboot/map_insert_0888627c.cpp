/* LBPMATCH module=EBOOT.BIN start=0x0888627c end=0x08886388 symbol=FUN_0888627c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/map_insert_0882dbb4.cpp; exact match verified; names and types await human review. */
inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Heap_0888627c {
    char pad[32];
    char lock[1];
};

struct Value_0888627c {
    int a;
    unsigned b;
    int c;
};

struct NodeBase_0888627c {
    int color;
    NodeBase_0888627c *parent;
    NodeBase_0888627c *left;
    NodeBase_0888627c *right;
};

struct Node_0888627c : NodeBase_0888627c {
    Value_0888627c v;
};

struct Tree_0888627c {
    int compare;
    NodeBase_0888627c header;
    unsigned count;
};

extern Heap_0888627c *DAT_08be84ac;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void *FUN_08adbb84(Heap_0888627c *heap, unsigned size);
extern "C" void FUN_08b899e4(bool insert_left, NodeBase_0888627c *z, NodeBase_0888627c *p, NodeBase_0888627c *header);

inline bool less(const Value_0888627c &x, const Value_0888627c &y)
{
    return x.a < y.a || (x.a == y.a && x.b < y.b);
}

inline Node_0888627c *get_node()
{
    Heap_0888627c *h = DAT_08be84ac;
    FUN_08ad3088(h->lock);
    Node_0888627c *z = (Node_0888627c *)FUN_08adbb84(h, sizeof(Node_0888627c));
    FUN_08ad2810(h->lock);
    return z;
}

extern "C" Node_0888627c *FUN_0888627c(Tree_0888627c *t, NodeBase_0888627c *x, NodeBase_0888627c *p, const Value_0888627c &v)
{
    bool insert_left = (x != 0 || p == &t->header || less(v, static_cast<Node_0888627c *>(p)->v));
    Node_0888627c *z = get_node();
    new (&z->v) Value_0888627c(v);
    FUN_08b899e4(insert_left, z, p, &t->header);
    ++t->count;
    return z;
}
