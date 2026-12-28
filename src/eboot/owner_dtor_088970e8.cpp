/* LBPMATCH module=EBOOT.BIN start=0x088970e8 end=0x088971c4 symbol=FUN_088970e8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/owner_dtor_088842e4.cpp; exact match verified; names and types await human review. */
struct Heap_088970e8 {
    char pad[32];
    char lock[1];
};

struct NodeBase_088970e8 {
    int color;
    NodeBase_088970e8 *parent;
    NodeBase_088970e8 *left;
    NodeBase_088970e8 *right;
};

struct Node_088970e8 : NodeBase_088970e8 {
    char payload[24];
};

struct Tree_088970e8 {
    int compare;
    NodeBase_088970e8 header;
    unsigned count;
};

struct Inner_088970e8 {
    char pad[16];
    Tree_088970e8 map;
    int f40;
};

struct Owner_088970e8 {
    void *vtbl;
    int f4;
    int f8;
    Inner_088970e8 *inner;
    Tree_088970e8 map;
};

extern Heap_088970e8 *DAT_08be84ac;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void FUN_08adbc24(Heap_088970e8 *heap, void *p, unsigned size);
extern "C" void FUN_08a9e0c4(int);
extern "C" void FUN_08a9e0cc(void *);
extern "C" void FUN_0887a8c8(Tree_088970e8 *t, NodeBase_088970e8 *x);
extern "C" void FUN_0889604c(Tree_088970e8 *t, NodeBase_088970e8 *root);
extern void *DAT_08bb1090;

inline void put_node(Node_088970e8 *x)
{
    Heap_088970e8 *heap = DAT_08be84ac;
    FUN_08ad3088(heap->lock);
    FUN_08adbc24(heap, x, sizeof(Node_088970e8));
    FUN_08ad2810(heap->lock);
}

inline void erase_tree(Tree_088970e8 *t)
{
    NodeBase_088970e8 *x = t->header.parent;
    while (x) {
        FUN_0887a8c8(t, x->right);
        NodeBase_088970e8 *y = x->left;
        put_node(static_cast<Node_088970e8 *>(x));
        x = y;
    }
}

inline void destroy_tree(Tree_088970e8 *t)
{
    FUN_0889604c(t, t->header.parent);
}

extern "C" void FUN_088970e8(Owner_088970e8 *o)
{
    Inner_088970e8 *in = o->inner;
    o->vtbl = &DAT_08bb1090;
    if (in) {
        Tree_088970e8 *t = &in->map;
        if (in->f40)
            FUN_08a9e0c4(in->f40);
        erase_tree(t);
        FUN_08a9e0cc(in);
    }
    destroy_tree(&o->map);
    FUN_08a9e0cc(o);
}
