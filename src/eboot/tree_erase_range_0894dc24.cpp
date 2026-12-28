/* LBPMATCH module=EBOOT.BIN start=0x0894dc24 end=0x0894dd3c symbol=FUN_0894dc24 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_0885391c.cpp; exact match verified; names and types await human review. */
struct Obj_0894dc24 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
};

struct Node_0894dc24 {
    char pad[0x14];
    Obj_0894dc24 *obj;
};

struct Tree_0894dc24 {
    char pad[4];
    char header[4];
    Node_0894dc24 *root;
    Node_0894dc24 *leftmost;
    Node_0894dc24 *rightmost;
    int count;
};

struct Lock_0894dc24 { int x; };

extern "C" {
    extern Lock_0894dc24 DAT_08bef8f4;
    extern void *DAT_08be84a0;
    void FUN_088b83c8(Tree_0894dc24 *t);
    Node_0894dc24 *FUN_08b89838(Node_0894dc24 *n);
    Node_0894dc24 *FUN_08b89b70(Node_0894dc24 *n, void *header);
    void FUN_08ad3088(void *lock);
    void FUN_08ad2810(void *lock);
    void FUN_08adbc24(void *heap, void *p, int size);
}

extern "C" void FUN_0894dc24(Tree_0894dc24 *t, Node_0894dc24 *first, Node_0894dc24 *last)
{
    if (first == t->leftmost && last == (Node_0894dc24 *)t->header) {
        FUN_088b83c8(t);
        return;
    }
    while (first != last) {
        Node_0894dc24 *next = FUN_08b89838(first);
        Node_0894dc24 *z = FUN_08b89b70(first, t->header);
        Obj_0894dc24 *o = z->obj;
        if (o) {
            FUN_08ad3088(&DAT_08bef8f4);
            int r = o->refs - 1;
            o->refs = r;
            FUN_08ad2810(&DAT_08bef8f4);
            if (r == 0)
                o->destroy();
        }
        FUN_08adbc24(DAT_08be84a0, z, sizeof(Node_0894dc24));
        t->count--;
        first = next;
    }
}
