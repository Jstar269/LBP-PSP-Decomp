/* LBPMATCH module=EBOOT.BIN start=0x0891e7c4 end=0x0891e8b0 symbol=FUN_0891e7c4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pd, Gemini 4 Neon), after src/eboot/fam_088eaf2c.c; exact match verified; names and types await human review. */
#include "lbp/sys_heap.h"

typedef struct Ref_0891e7c4 {
    void **vtable;
    int count;
} Ref_0891e7c4;

typedef struct Node_0891e7c4 {
    int unk_00[2];
    struct Node_0891e7c4 *left;
    struct Node_0891e7c4 *right;
    int value;
    Ref_0891e7c4 *ref;
} Node_0891e7c4;

typedef struct Tree_0891e7c4 {
    int unk_00;
    Node_0891e7c4 *header;
    Node_0891e7c4 *root;
    Node_0891e7c4 *first;
    Node_0891e7c4 *last;
    int count;
} Tree_0891e7c4;

extern char DAT_08bef8f4[];
extern struct SysHeap *DAT_08be84ac;
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_08adbc24(void *, void *, unsigned int);
extern void FUN_0891e4e4(Tree_0891e7c4 *, Node_0891e7c4 *);

void FUN_0891e7c4(Tree_0891e7c4 *t)
{
    Node_0891e7c4 *n = t->root;
    while (n) {
        Ref_0891e7c4 *r;
        Node_0891e7c4 *next;
        struct SysHeap *heap;
        FUN_0891e4e4(t, n->right);
        r = n->ref;
        next = n->left;
        if (r) {
            int c;
            FUN_08ad3088(DAT_08bef8f4);
            c = --r->count;
            FUN_08ad2810(DAT_08bef8f4);
            if (!c)
                ((void (*)(Ref_0891e7c4 *))r->vtable[2])(r);
        }
        heap = DAT_08be84ac;
        FUN_08ad3088(heap->lock);
        FUN_08adbc24(heap, n, sizeof(Node_0891e7c4));
        FUN_08ad2810(heap->lock);
        n = next;
    }
    t->first = (Node_0891e7c4 *)&t->header;
    t->root = 0;
    t->last = (Node_0891e7c4 *)&t->header;
    t->count = 0;
}
