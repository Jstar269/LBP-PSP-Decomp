/* LBPMATCH module=EBOOT.BIN start=0x08936cc8 end=0x08936db4 symbol=FUN_08936cc8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/tree_clear_08853830.c; exact match verified; names and types await human review. */
#include "lbp/sys_heap.h"

typedef struct Ref_08936cc8 {
    void **vtable;
    int count;
} Ref_08936cc8;

typedef struct Node_08936cc8 {
    int pad[2];
    struct Node_08936cc8 *left;
    struct Node_08936cc8 *right;
    int value;
    Ref_08936cc8 *ref;
} Node_08936cc8;

typedef struct Tree_08936cc8 {
    int pad;
    Node_08936cc8 *header;
    Node_08936cc8 *root;
    Node_08936cc8 *first;
    Node_08936cc8 *last;
    int count;
} Tree_08936cc8;

extern char DAT_08bef8f4[];
extern struct SysHeap *DAT_08be84ac;
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_08adbc24(void *, void *, unsigned int);
extern void FUN_08934874(Tree_08936cc8 *, Node_08936cc8 *);

void FUN_08936cc8(Tree_08936cc8 *t)
{
    Node_08936cc8 *n = t->root;
    while (n) {
        Ref_08936cc8 *r;
        Node_08936cc8 *next;
        struct SysHeap *heap;
        FUN_08934874(t, n->right);
        r = n->ref;
        next = n->left;
        if (r) {
            int c;
            FUN_08ad3088(DAT_08bef8f4);
            c = --r->count;
            FUN_08ad2810(DAT_08bef8f4);
            if (!c)
                ((void (*)(Ref_08936cc8 *))r->vtable[2])(r);
        }
        heap = DAT_08be84ac;
        FUN_08ad3088(heap->lock);
        FUN_08adbc24(heap, n, sizeof(Node_08936cc8));
        FUN_08ad2810(heap->lock);
        n = next;
    }
    t->first = (Node_08936cc8 *)&t->header;
    t->root = 0;
    t->last = (Node_08936cc8 *)&t->header;
    t->count = 0;
}
