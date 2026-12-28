/* LBPMATCH module=EBOOT.BIN start=0x0885f7d0 end=0x0885f8b4 symbol=FUN_0885f7d0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/FUN_0888cc10_0888cc10.cpp; exact match verified; names and types await human review. */
#include "lbp/sys_heap.h"

inline void *operator new(unsigned, void *p) throw() { return p; }

inline SysHeap *&sys_heap()
{
    static SysHeap *heap;
    return heap;
}

extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void *FUN_08adbb84(SysHeap *, int);
extern "C" void FUN_0885e9dc(void *, const void *);
extern "C" void FUN_08b899e4(bool, void *, void *, void *);

struct Sub_0885f7d0 {
    int a[2];
    Sub_0885f7d0(const Sub_0885f7d0 &o) { FUN_0885e9dc(this, &o); }
};

struct Value_0885f7d0 {
    unsigned int key;
    Sub_0885f7d0 val;
};

struct NodeBase_0885f7d0 {
    int color;
    NodeBase_0885f7d0 *parent;
    NodeBase_0885f7d0 *left;
    NodeBase_0885f7d0 *right;
};

struct Node_0885f7d0 : NodeBase_0885f7d0 {
    Value_0885f7d0 val;
};

struct Tree_0885f7d0 {
    int unk_00;
    NodeBase_0885f7d0 header;
    int count;
};

extern "C" Node_0885f7d0 *FUN_0885f7d0(Tree_0885f7d0 *self, Node_0885f7d0 *x, Node_0885f7d0 *p, const Value_0885f7d0 *v)
{
    bool insert_left = (x != 0 || p == &self->header || v->key < p->val.key);
    SysHeap *h = sys_heap();
    FUN_08ad3088(h->lock);
    Node_0885f7d0 *z = (Node_0885f7d0 *)FUN_08adbb84(h, sizeof(Node_0885f7d0));
    FUN_08ad2810(h->lock);
    new (&z->val) Value_0885f7d0(*v);
    FUN_08b899e4(insert_left, z, p, &self->header);
    self->count++;
    return z;
}
