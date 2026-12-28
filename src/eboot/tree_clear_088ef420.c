/* LBPMATCH module=EBOOT.BIN start=0x088ef420 end=0x088ef50c symbol=FUN_088ef420 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/fam_088eaf2c.c; exact match verified; names and types await human review. */
#include "lbp/sys_heap.h"

typedef struct Ref_088ef420 {
    void **vtable;
    int count;
} Ref_088ef420;

typedef struct Node_088ef420 {
    int unk_00[2];
    struct Node_088ef420 *left;
    struct Node_088ef420 *right;
    int value;
    Ref_088ef420 *ref;
} Node_088ef420;

typedef struct Tree_088ef420 {
    int unk_00;
    Node_088ef420 *header;
    Node_088ef420 *root;
    Node_088ef420 *first;
    Node_088ef420 *last;
    int count;
} Tree_088ef420;

extern char DAT_08bef8f4[];
extern struct SysHeap *DAT_08be84ac;
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_08adbc24(void *, void *, unsigned int);
extern void FUN_088ef140(Tree_088ef420 *, Node_088ef420 *);

void FUN_088ef420(Tree_088ef420 *t)
{
    Node_088ef420 *n = t->root;
    while (n) {
        Ref_088ef420 *r;
        Node_088ef420 *next;
        struct SysHeap *heap;
        FUN_088ef140(t, n->right);
        r = n->ref;
        next = n->left;
        if (r) {
            int c;
            FUN_08ad3088(DAT_08bef8f4);
            c = --r->count;
            FUN_08ad2810(DAT_08bef8f4);
            if (!c)
                ((void (*)(Ref_088ef420 *))r->vtable[2])(r);
        }
        heap = DAT_08be84ac;
        FUN_08ad3088(heap->lock);
        FUN_08adbc24(heap, n, sizeof(Node_088ef420));
        FUN_08ad2810(heap->lock);
        n = next;
    }
    t->first = (Node_088ef420 *)&t->header;
    t->root = 0;
    t->last = (Node_088ef420 *)&t->header;
    t->count = 0;
}
