/* LBPMATCH module=EBOOT.BIN start=0x0892792c end=0x08927a18 symbol=FUN_0892792c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6), after src/eboot/tree_clear_08936cc8.c; exact match verified; names and types await human review. */
#include "lbp/sys_heap.h"

typedef struct Ref_0892792c {
    void **vtable;
    int count;
} Ref_0892792c;

typedef struct Node_0892792c {
    int pad[2];
    struct Node_0892792c *left;
    struct Node_0892792c *right;
    int value;
    Ref_0892792c *ref;
} Node_0892792c;

typedef struct Tree_0892792c {
    int pad;
    Node_0892792c *header;
    Node_0892792c *root;
    Node_0892792c *first;
    Node_0892792c *last;
    int count;
} Tree_0892792c;

extern char DAT_08bef8f4[];
extern struct SysHeap *DAT_08be84ac;
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_08adbc24(void *, void *, unsigned int);
extern void FUN_0892764c(Tree_0892792c *, Node_0892792c *);

void FUN_0892792c(Tree_0892792c *t)
{
    Node_0892792c *n = t->root;
    while (n) {
        Ref_0892792c *r;
        Node_0892792c *next;
        struct SysHeap *heap;
        FUN_0892764c(t, n->right);
        r = n->ref;
        next = n->left;
        if (r) {
            int c;
            FUN_08ad3088(DAT_08bef8f4);
            c = --r->count;
            FUN_08ad2810(DAT_08bef8f4);
            if (!c)
                ((void (*)(Ref_0892792c *))r->vtable[2])(r);
        }
        heap = DAT_08be84ac;
        FUN_08ad3088(heap->lock);
        FUN_08adbc24(heap, n, sizeof(Node_0892792c));
        FUN_08ad2810(heap->lock);
        n = next;
    }
    t->first = (Node_0892792c *)&t->header;
    t->root = 0;
    t->last = (Node_0892792c *)&t->header;
    t->count = 0;
}
