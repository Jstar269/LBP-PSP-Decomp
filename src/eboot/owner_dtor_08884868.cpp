/* LBPMATCH module=EBOOT.BIN start=0x08884868 end=0x08884944 symbol=FUN_08884868 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/owner_dtor_088842e4.cpp; exact match verified; names and types await human review. */
#include "lbp/sys_heap.h"

struct NodeBase_08884868 {
    int color;
    NodeBase_08884868 *parent;
    NodeBase_08884868 *left;
    NodeBase_08884868 *right;
};
struct Node_08884868 : NodeBase_08884868 {
    char payload[24];
};
struct Tree_08884868 {
    int compare;
    NodeBase_08884868 header;
    unsigned count;
};
struct Inner_08884868 {
    char pad[16];
    Tree_08884868 map;
    int unk_28;
};
struct Owner_08884868 {
    void *vtbl;
    int unk_04;
    int unk_08;
    Inner_08884868 *inner;
    Tree_08884868 map;
};

inline SysHeap *&sys_heap() { static SysHeap *heap; return heap; }
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void FUN_08adbc24(SysHeap *heap, void *p, unsigned size);
extern "C" void FUN_08a9e0c4(int);
extern "C" void FUN_08a9e0cc(void *);
extern "C" void FUN_0887a8c8(Tree_08884868 *t, NodeBase_08884868 *x);
extern "C" void FUN_088795d4(Tree_08884868 *t, NodeBase_08884868 *root);
extern void *DAT_08bb0b88;

inline void put_node(Node_08884868 *x)
{
    SysHeap *heap = sys_heap();
    FUN_08ad3088(heap->lock);
    FUN_08adbc24(heap, x, sizeof(Node_08884868));
    FUN_08ad2810(heap->lock);
}

inline void erase_tree(Tree_08884868 *t)
{
    NodeBase_08884868 *x = t->header.parent;
    while (x) {
        FUN_0887a8c8(t, x->right);
        NodeBase_08884868 *y = x->left;
        put_node(static_cast<Node_08884868 *>(x));
        x = y;
    }
}

inline void destroy_tree(Tree_08884868 *t) { FUN_088795d4(t, t->header.parent); }

extern "C" void FUN_08884868(Owner_08884868 *o)
{
    Inner_08884868 *in = o->inner;
    o->vtbl = &DAT_08bb0b88;
    if (in) {
        Tree_08884868 *t = &in->map;
        if (in->unk_28)
            FUN_08a9e0c4(in->unk_28);
        erase_tree(t);
        FUN_08a9e0cc(in);
    }
    destroy_tree(&o->map);
    FUN_08a9e0cc(o);
}
