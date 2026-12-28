/* LBPMATCH module=EBOOT.BIN start=0x08894614 end=0x0889482c symbol=FUN_08894614 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/tree_erase_0884b0b4.cpp; exact match verified; names and types await human review. */
#include "lbp/sys_heap.h"

struct Node_08894614 {
    int unk_00[2];
    Node_08894614 *left;
    Node_08894614 *right;
    int unk_10[10];
};
struct Tree_08894614 {
    int unk_00;
};

inline SysHeap *&sys_heap() { static SysHeap *heap; return heap; }
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void FUN_08adbc24(SysHeap *heap, void *p, unsigned size);

inline void put_node(Node_08894614 *p)
{
    SysHeap *h = sys_heap();
    FUN_08ad3088(h->lock);
    FUN_08adbc24(h, p, sizeof(Node_08894614));
    FUN_08ad2810(h->lock);
}

extern "C" void FUN_08894614(Tree_08894614 *t, Node_08894614 *n)
{
    while (n) {
        FUN_08894614(t, n->right);
        Node_08894614 *next = n->left;
        put_node(n);
        n = next;
    }
}
