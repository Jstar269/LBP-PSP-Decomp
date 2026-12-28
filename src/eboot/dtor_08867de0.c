/* LBPMATCH module=EBOOT.BIN start=0x08867de0 end=0x08867e30 symbol=FUN_08867de0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/func_08a9538c.c; exact match verified; names and types await human review. */
extern void *DAT_08bb0038[];
extern void *DAT_08baec60[];
extern void FUN_08867d08(void *tree, void *root);
extern void FUN_0885c9f8(void *self);
extern void FUN_08a9e0cc(void *self);

struct Tree_08867de0 {
    int cmp;
    int color;
    void *root;
    void *leftmost;
    void *rightmost;
    int count;
};

struct Obj_08867de0 {
    void **vt;
    unsigned char pad[204];
    struct Tree_08867de0 tree;
};

static inline void tree_destroy_08867de0(struct Tree_08867de0 *tree)
{
    FUN_08867d08(tree, tree->root);
}

void FUN_08867de0(struct Obj_08867de0 *self)
{
    self->vt = DAT_08bb0038;
    tree_destroy_08867de0(&self->tree);
    self->vt = DAT_08baec60;
    FUN_0885c9f8(self);
    FUN_08a9e0cc(self);
}
