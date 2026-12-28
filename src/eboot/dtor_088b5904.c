/* LBPMATCH module=EBOOT.BIN start=0x088b5904 end=0x088b5a90 symbol=FUN_088b5904 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/dtor_088b5a90.c; exact match verified; names and types await human review. */
typedef unsigned int uint;

typedef struct NodeBase_088b5904 NodeBase_088b5904;
struct NodeBase_088b5904 {
    int color;
    NodeBase_088b5904 *parent;
    NodeBase_088b5904 *left;
    NodeBase_088b5904 *right;
};

typedef struct Node_088b5904 {
    NodeBase_088b5904 base;
    uint key;
    void *ref;
} Node_088b5904;

typedef struct Tree_088b5904 {
    uint compare;
    NodeBase_088b5904 header;
    uint count;
} Tree_088b5904;

typedef struct Map_088b5904 {
    Tree_088b5904 tree;
} Map_088b5904;

typedef struct Pool_088b5904 {
    char pad[32];
    char lock[1];
} Pool_088b5904;

typedef struct Object_088b5904 {
    void *vtable;
    unsigned char pad_04[16];
    Map_088b5904 map_14;
    Map_088b5904 map_2c;
    Map_088b5904 map_44;
} Object_088b5904;

extern void *DAT_08bb3348[];
extern Pool_088b5904 *DAT_08be84ac;
extern void FUN_0883c3b4(Map_088b5904 *);
extern void FUN_0883c080(Tree_088b5904 *, NodeBase_088b5904 *);
extern void FUN_088050b8(void *);
extern void FUN_08ad3088(void *);
extern void FUN_08adbc24(Pool_088b5904 *, void *, uint);
extern void FUN_08ad2810(void *);
extern void FUN_088b2df4(Object_088b5904 *);

static inline void tree_destroy(Tree_088b5904 *self)
{
    Node_088b5904 *node = (Node_088b5904 *)self->header.parent;
    while (node != 0) {
        FUN_0883c080(self, node->base.right);
        Node_088b5904 *next = (Node_088b5904 *)node->base.left;
        if (node->ref != 0)
            FUN_088050b8(node->ref);
        Pool_088b5904 *pool = DAT_08be84ac;
        FUN_08ad3088(pool->lock);
        FUN_08adbc24(pool, node, sizeof(Node_088b5904));
        FUN_08ad2810(pool->lock);
        node = next;
    }
}

void FUN_088b5904(Object_088b5904 *self)
{
    self->vtable = DAT_08bb3348;
    FUN_0883c3b4(&self->map_14);
    tree_destroy(&self->map_44.tree);
    tree_destroy(&self->map_2c.tree);
    tree_destroy(&self->map_14.tree);
    FUN_088b2df4(self);
}
