/* LBPMATCH module=EBOOT.BIN start=0x0887cb6c end=0x0887cd84 symbol=FUN_0887cb6c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/tree_erase_0884b0b4.cpp; exact match verified; names and types await human review. */
#include "lbp/sys_heap.h"

struct Node_0887cb6c {
    int unk_00[2];
    Node_0887cb6c *left;
    Node_0887cb6c *right;
    int unk_10[5];
};
struct Tree_0887cb6c {
    int unk_00;
};

inline SysHeap *&sys_heap() { static SysHeap *heap; return heap; }
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void FUN_08adbc24(SysHeap *heap, void *p, unsigned size);

inline void put_node(Node_0887cb6c *p)
{
    SysHeap *h = sys_heap();
    FUN_08ad3088(h->lock);
    FUN_08adbc24(h, p, sizeof(Node_0887cb6c));
    FUN_08ad2810(h->lock);
}

extern "C" void FUN_0887cb6c(Tree_0887cb6c *t, Node_0887cb6c *n)
{
    while (n) {
        FUN_0887cb6c(t, n->right);
        Node_0887cb6c *next = n->left;
        put_node(n);
        n = next;
    }
}
