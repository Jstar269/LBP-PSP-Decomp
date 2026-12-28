/* LBPMATCH module=EBOOT.BIN start=0x08856358 end=0x088563a8 symbol=FUN_08856358 lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_08867de0.c (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/func_08a9538c.c; exact match verified; names and types await human review. */
extern void *DAT_08baf0f0[];
extern void *DAT_08baec60[];
extern void FUN_08856114(void *tree, void *root);
extern void FUN_0885c9f8(void *self);
extern void FUN_08a9e0cc(void *self);

struct Tree_08856358 {
    int cmp;
    int color;
    void *root;
    void *leftmost;
    void *rightmost;
    int count;
};

struct Obj_08856358 {
    void **vt;
    unsigned char pad[204];
    struct Tree_08856358 tree;
};

static inline void tree_destroy_08856358(struct Tree_08856358 *tree)
{
    FUN_08856114(tree, tree->root);
}

void FUN_08856358(struct Obj_08856358 *self)
{
    self->vt = DAT_08baf0f0;
    tree_destroy_08856358(&self->tree);
    self->vt = DAT_08baec60;
    FUN_0885c9f8(self);
    FUN_08a9e0cc(self);
}
