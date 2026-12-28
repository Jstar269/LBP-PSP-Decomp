/* LBPMATCH module=EBOOT.BIN start=0x0885e00c end=0x0885e13c symbol=FUN_0885e00c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/tree_release_08856114.c; exact match verified; names and types await human review. */
struct Ref_0885e00c {
    void (**vtable)(struct Ref_0885e00c *);
    int references;
};

struct Pool_0885e00c {
    unsigned char pad[32];
    int lock;
};

struct Entry_0885e00c {
    int unk_00;
    struct Ref_0885e00c *ref1;
    int unk_08;
    struct Ref_0885e00c *ref2;
};

struct Node_0885e00c {
    int pad[2];
    struct Node_0885e00c *left;
    struct Node_0885e00c *right;
    struct Entry_0885e00c entry;
};

extern char DAT_08bef8f4[];
extern struct Pool_0885e00c *DAT_08be84ac;
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_08adbc24(struct Pool_0885e00c *, void *, unsigned);

static inline void entry_destroy_0885e00c(struct Entry_0885e00c *e)
{
    struct Ref_0885e00c *r = e->ref2;
    if (r) {
        int count;
        FUN_08ad3088(DAT_08bef8f4);
        count = --r->references;
        FUN_08ad2810(DAT_08bef8f4);
        if (!count)
            r->vtable[1](r);
    }
    r = e->ref1;
    if (r) {
        int count;
        FUN_08ad3088(DAT_08bef8f4);
        count = --r->references;
        FUN_08ad2810(DAT_08bef8f4);
        if (!count)
            r->vtable[2](r);
    }
}

void FUN_0885e00c(void *self, struct Node_0885e00c *node)
{
    while (node) {
        struct Node_0885e00c *next;
        struct Pool_0885e00c *heap;

        FUN_0885e00c(self, node->right);
        next = node->left;
        entry_destroy_0885e00c(&node->entry);
        heap = DAT_08be84ac;
        FUN_08ad3088(&heap->lock);
        FUN_08adbc24(heap, node, sizeof(struct Node_0885e00c));
        FUN_08ad2810(&heap->lock);
        node = next;
    }
}
