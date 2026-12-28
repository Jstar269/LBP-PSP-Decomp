/* LBPMATCH module=EBOOT.BIN start=0x08853104 end=0x08853234 symbol=FUN_08853104 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/FUN_0885391c.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"
#include "lbp/sys_heap.h"

struct Obj_08853104 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
};
struct Node_08853104 {
    char pad[0x14];
    Obj_08853104 *obj;
    int unk_18;
};
struct Tree_08853104 {
    char pad[4];
    char header[4];
    Node_08853104 *root;
    Node_08853104 *leftmost;
    Node_08853104 *rightmost;
    int count;
};

extern "C" PoolMutex DAT_08bef8f4;
extern "C" SysHeap *DAT_08be84ac;
extern "C" void FUN_08853018(Tree_08853104 *t);
extern "C" Node_08853104 *FUN_08b89838(Node_08853104 *n);
extern "C" Node_08853104 *FUN_08b89b70(Node_08853104 *n, void *header);
extern "C" void FUN_08ad3088(void *lock);
extern "C" void FUN_08ad2810(void *lock);
extern "C" void FUN_08adbc24(SysHeap *pool, void *p, int size);

extern "C" void FUN_08853104(Tree_08853104 *t, Node_08853104 *first, Node_08853104 *last)
{
    if (first == t->leftmost && last == (Node_08853104 *)t->header) {
        FUN_08853018(t);
        return;
    }
    while (first != last) {
        Node_08853104 *next = FUN_08b89838(first);
        Node_08853104 *z = FUN_08b89b70(first, t->header);
        Obj_08853104 *o = z->obj;
        if (o) {
            FUN_08ad3088(&DAT_08bef8f4);
            int r = o->refs - 1;
            o->refs = r;
            FUN_08ad2810(&DAT_08bef8f4);
            if (r == 0)
                o->destroy();
        }
        SysHeap *pool = DAT_08be84ac;
        FUN_08ad3088(pool->lock);
        FUN_08adbc24(pool, z, sizeof(Node_08853104));
        FUN_08ad2810(pool->lock);
        t->count--;
        first = next;
    }
}
