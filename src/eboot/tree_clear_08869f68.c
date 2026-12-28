/* LBPMATCH module=EBOOT.BIN start=0x08869f68 end=0x0886a054 symbol=FUN_08869f68 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/tree_clear_08853830.c; exact match verified; names and types await human review. */
#include "lbp/sys_heap.h"

typedef struct Ref_08869f68 {
    void **vtable;
    int count;
} Ref_08869f68;

typedef struct Node_08869f68 {
    int unk_00[2];
    struct Node_08869f68 *left;
    struct Node_08869f68 *right;
    int value;
    Ref_08869f68 *ref;
    int unk_18[2];
} Node_08869f68;

typedef struct Tree_08869f68 {
    int unk_00;
    Node_08869f68 *header;
    Node_08869f68 *root;
    Node_08869f68 *first;
    Node_08869f68 *last;
    int count;
} Tree_08869f68;

extern char DAT_08bef8f4[];
extern struct SysHeap *DAT_08be84ac;
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_08adbc24(void *, void *, unsigned int);
extern void FUN_08869c88(Tree_08869f68 *, Node_08869f68 *);

void FUN_08869f68(Tree_08869f68 *t)
{
    Node_08869f68 *n = t->root;
    while (n) {
        Ref_08869f68 *r;
        Node_08869f68 *next;
        struct SysHeap *heap;
        FUN_08869c88(t, n->right);
        r = n->ref;
        next = n->left;
        if (r) {
            int c;
            FUN_08ad3088(DAT_08bef8f4);
            c = --r->count;
            FUN_08ad2810(DAT_08bef8f4);
            if (!c)
                ((void (*)(Ref_08869f68 *))r->vtable[2])(r);
        }
        heap = DAT_08be84ac;
        FUN_08ad3088(heap->lock);
        FUN_08adbc24(heap, n, sizeof(Node_08869f68));
        FUN_08ad2810(heap->lock);
        n = next;
    }
    t->first = (Node_08869f68 *)&t->header;
    t->root = 0;
    t->last = (Node_08869f68 *)&t->header;
    t->count = 0;
}
