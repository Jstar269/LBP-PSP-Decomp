/* LBPMATCH module=EBOOT.BIN start=0x088c22ac end=0x088c2380 symbol=FUN_088c22ac lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_088b83c8.cpp; exact match verified; names and types await human review. */
struct Obj_088c22ac {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
};

struct Node_088c22ac {
    char pad[8];
    Node_088c22ac *next;
    Node_088c22ac *child;
    int pad2;
    Obj_088c22ac *obj;
};

struct Pool_088c22ac {
    char pad[32];
    char lock[1];
};

struct Tree_088c22ac {
    int pad;
    char header[4];
    Node_088c22ac *root;
    void *leftmost;
    void *rightmost;
    int count;
};

struct Lock_088c22ac {
    int x;
};

extern "C" Lock_088c22ac DAT_08bef8f4;
extern "C" Pool_088c22ac *DAT_08be84a0;
extern "C" void FUN_088c2044(Tree_088c22ac *t, Node_088c22ac *n);
extern "C" void FUN_08ad3088(Lock_088c22ac *lock);
extern "C" void FUN_08ad2810(Lock_088c22ac *lock);
extern "C" void FUN_08adbc24(Pool_088c22ac *pool, void *p, int size);

extern "C" void FUN_088c22ac(Tree_088c22ac *t)
{
    Node_088c22ac *n = t->root;
    while (n) {
        FUN_088c2044(t, n->child);
        Obj_088c22ac *o = n->obj;
        Node_088c22ac *next = n->next;
        if (o) {
            FUN_08ad3088(&DAT_08bef8f4);
            int r = o->refs - 1;
            o->refs = r;
            FUN_08ad2810(&DAT_08bef8f4);
            if (r == 0)
                o->destroy();
        }
        FUN_08adbc24(DAT_08be84a0, n, 0x18);
        n = next;
    }
    t->count = 0;
    t->leftmost = t->header;
    t->root = 0;
    t->rightmost = t->header;
}
