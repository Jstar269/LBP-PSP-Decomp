/* LBPMATCH module=EBOOT.BIN start=0x088532c0 end=0x088533f0 symbol=FUN_088532c0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/tree_release_08856114.c; unverified fix2 exact match verified (Codex); names and types await human review. */
struct Ref_088532c0 {
    void (**vtable)(struct Ref_088532c0 *);
    int references;
};

struct Pool_088532c0 {
    unsigned char pad[32];
    int lock;
};

struct Key_088532c0 {
    int unk_00;
    struct Ref_088532c0 *ref1;
};

struct Node_088532c0 {
    int pad[2];
    struct Node_088532c0 *left;
    struct Node_088532c0 *right;
    struct Key_088532c0 key;
    int unk_18;
    int unk_1c;
    int unk_20;
    int unk_24;
    struct Ref_088532c0 *ref2;
};

extern char DAT_08bef8f4[];
extern struct Pool_088532c0 *DAT_08be84ac;
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_08adbc24(struct Pool_088532c0 *, void *, unsigned);

static inline void key_destroy_088532c0(struct Key_088532c0 *k)
{
    struct Ref_088532c0 *r = k->ref1;
    if (r) {
        int count;
        FUN_08ad3088(DAT_08bef8f4);
        count = --r->references;
        FUN_08ad2810(DAT_08bef8f4);
        if (!count)
            r->vtable[2](r);
    }
}

void FUN_088532c0(void *self, struct Node_088532c0 *node)
{
    while (node) {
        struct Ref_088532c0 *r;
        struct Node_088532c0 *next;
        struct Pool_088532c0 *heap;

        FUN_088532c0(self, node->right);
        struct Key_088532c0 *key = &node->key;
        r = node->ref2;
        next = node->left;
        if (r) {
            int count;
            FUN_08ad3088(DAT_08bef8f4);
            count = --r->references;
            FUN_08ad2810(DAT_08bef8f4);
            if (!count)
                r->vtable[1](r);
        }
        key_destroy_088532c0(key);
        heap = DAT_08be84ac;
        FUN_08ad3088(&heap->lock);
        FUN_08adbc24(heap, node, sizeof(struct Node_088532c0));
        FUN_08ad2810(&heap->lock);
        node = next;
    }
}
