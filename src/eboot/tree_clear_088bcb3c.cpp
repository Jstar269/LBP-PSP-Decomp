/* LBPMATCH module=EBOOT.BIN start=0x088bcb3c end=0x088bcc10 symbol=FUN_088bcb3c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/FUN_088b83c8.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"
#include "lbp/sys_heap.h"

struct Obj_088bcb3c {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
};
struct Node_088bcb3c {
    char pad[8];
    Node_088bcb3c *next;
    Node_088bcb3c *child;
    int unk_10;
    Obj_088bcb3c *obj;
};
struct Tree_088bcb3c {
    int unk_00;
    char header[4];
    Node_088bcb3c *root;
    void *leftmost;
    void *rightmost;
    int count;
};

extern "C" PoolMutex DAT_08bef8f4;
extern "C" SysHeap *DAT_08be84a0;
extern "C" void FUN_088bc8d4(Tree_088bcb3c *t, Node_088bcb3c *n);
extern "C" void FUN_08ad3088(PoolMutex *lock);
extern "C" void FUN_08ad2810(PoolMutex *lock);
extern "C" void FUN_08adbc24(SysHeap *pool, void *p, int size);

extern "C" void FUN_088bcb3c(Tree_088bcb3c *t)
{
    Node_088bcb3c *n = t->root;
    while (n) {
        FUN_088bc8d4(t, n->child);
        Obj_088bcb3c *o = n->obj;
        Node_088bcb3c *next = n->next;
        if (o) {
            FUN_08ad3088(&DAT_08bef8f4);
            int r = o->refs - 1;
            o->refs = r;
            FUN_08ad2810(&DAT_08bef8f4);
            if (r == 0)
                o->destroy();
        }
        FUN_08adbc24(DAT_08be84a0, n, sizeof(Node_088bcb3c));
        n = next;
    }
    t->count = 0;
    t->leftmost = t->header;
    t->root = 0;
    t->rightmost = t->header;
}
