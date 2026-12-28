/* LBPMATCH module=EBOOT.BIN start=0x088547f4 end=0x08854934 symbol=FUN_088547f4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_0888018c_0888018c.cpp; exact match verified; names and types await human review. */
struct Heap_088547f4 {
    unsigned char pad[32];
    int lock;
};

struct Ref_088547f4 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int count;
};

struct InnerNode_088547f4 {
    int color;
    InnerNode_088547f4 *parent;
    InnerNode_088547f4 *left;
    InnerNode_088547f4 *right;
    int key;
};

struct InnerTree_088547f4;

extern "C" int DAT_08bef8f4;
extern Heap_088547f4 *DAT_08be84ac;
extern "C" void FUN_0884fb94(InnerTree_088547f4 *t, InnerNode_088547f4 *n);
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void FUN_08adbc24(Heap_088547f4 *, void *, int);

inline void pool_free(void *p, int size)
{
    Heap_088547f4 *h = DAT_08be84ac;
    FUN_08ad3088(&h->lock);
    FUN_08adbc24(h, p, size);
    FUN_08ad2810(&h->lock);
}

struct InnerTree_088547f4 {
    int cmp;
    int color;
    InnerNode_088547f4 *root;
    InnerNode_088547f4 *leftmost;
    InnerNode_088547f4 *rightmost;
    int count;

    void destroy() {
        InnerNode_088547f4 *n = root;
        while (n != 0) {
            FUN_0884fb94(this, n->right);
            InnerNode_088547f4 *next = n->left;
            pool_free(n, sizeof(InnerNode_088547f4));
            n = next;
        }
    }
};

struct Entry_088547f4 {
    int key;
    Ref_088547f4 *ref;
    int unk_08;
    InnerTree_088547f4 inner;

    void destroy() {
        inner.destroy();
        Ref_088547f4 *r = ref;
        if (r != 0) {
            FUN_08ad3088(&DAT_08bef8f4);
            int c = --r->count;
            FUN_08ad2810(&DAT_08bef8f4);
            if (c == 0)
                r->destroy();
        }
    }
};

struct TreeNode_088547f4 {
    int color;
    TreeNode_088547f4 *parent;
    TreeNode_088547f4 *left;
    TreeNode_088547f4 *right;
    Entry_088547f4 entry;
};

extern "C" void FUN_088547f4(void *self, TreeNode_088547f4 *x)
{
    while (x != 0) {
        FUN_088547f4(self, x->right);
        TreeNode_088547f4 *y = x->left;
        x->entry.destroy();
        pool_free(x, sizeof(TreeNode_088547f4));
        x = y;
    }
}
