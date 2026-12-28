/* LBPMATCH module=EBOOT.BIN start=0x08853018 end=0x08853104 symbol=FUN_08853018 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/tree_clear_08853830.c; exact match verified; names and types await human review. */
#include "lbp/sys_heap.h"

typedef struct Ref_08853018 {
    void **vtable;
    int count;
} Ref_08853018;

typedef struct Node_08853018 {
    int unk_00[2];
    struct Node_08853018 *left;
    struct Node_08853018 *right;
    int value;
    Ref_08853018 *ref;
    int unk_18;
} Node_08853018;

typedef struct Tree_08853018 {
    int unk_00;
    Node_08853018 *header;
    Node_08853018 *root;
    Node_08853018 *first;
    Node_08853018 *last;
    int count;
} Tree_08853018;

extern char DAT_08bef8f4[];
extern struct SysHeap *DAT_08be84ac;
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_08adbc24(void *, void *, unsigned int);
extern void FUN_08852d38(Tree_08853018 *, Node_08853018 *);

void FUN_08853018(Tree_08853018 *t)
{
    Node_08853018 *n = t->root;
    while (n) {
        Ref_08853018 *r;
        Node_08853018 *next;
        struct SysHeap *heap;
        FUN_08852d38(t, n->right);
        r = n->ref;
        next = n->left;
        if (r) {
            int c;
            FUN_08ad3088(DAT_08bef8f4);
            c = --r->count;
            FUN_08ad2810(DAT_08bef8f4);
            if (!c)
                ((void (*)(Ref_08853018 *))r->vtable[2])(r);
        }
        heap = DAT_08be84ac;
        FUN_08ad3088(heap->lock);
        FUN_08adbc24(heap, n, sizeof(Node_08853018));
        FUN_08ad2810(heap->lock);
        n = next;
    }
    t->first = (Node_08853018 *)&t->header;
    t->root = 0;
    t->last = (Node_08853018 *)&t->header;
    t->count = 0;
}
