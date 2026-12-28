/* LBPMATCH module=EBOOT.BIN start=0x08922554 end=0x08922688 symbol=FUN_08922554 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_08865f30_08865f30.c; unverified fix2 exact match verified (Codex); names and types await human review. */
#include "lbp/sys_heap.h"

extern int DAT_08bb6aa8;
extern int DAT_08bef8f4;
extern int DAT_08bedb20;
extern struct SysHeap *DAT_08be84ac;

extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_08adbc24(struct SysHeap *, void *, int);
extern void FUN_0894a494(void *);

struct Ref_08922554 {
    void (**vt)(struct Ref_08922554 *);
    int count;
};

struct Node_08922554 {
    struct Node_08922554 *next;
    struct Node_08922554 *prev;
    struct Ref_08922554 *ref;
};

struct Obj_08922554 {
    void *vt;
    int unk_04;
    unsigned char sub_08[152];
    struct Node_08922554 list;
};

void FUN_08922554(struct Obj_08922554 *self)
{
    struct Ref_08922554 *top;
    struct Node_08922554 *end;
    struct Node_08922554 *cur;

    self->vt = &DAT_08bb6aa8;
    top = self->list.ref;
    if (top != 0) {
        int c;
        FUN_08ad3088(&DAT_08bef8f4);
        c = --top->count;
        FUN_08ad2810(&DAT_08bef8f4);
        if (c == 0)
            top->vt[2](top);
    }
    end = &self->list;
    cur = self->list.next;
    while (cur != end) {
        struct Ref_08922554 *r = cur->ref;
        struct Node_08922554 *next = cur->next;
        if (r != 0) {
            int c;
            FUN_08ad3088(&DAT_08bef8f4);
            c = --r->count;
            FUN_08ad2810(&DAT_08bef8f4);
            if (c == 0)
                r->vt[2](r);
        }
        {
            struct SysHeap *h = DAT_08be84ac;
            FUN_08ad3088(h->lock);
            FUN_08adbc24(h, cur, 12);
            FUN_08ad2810(h->lock);
        }
        cur = next;
    }
    FUN_0894a494(self->sub_08);
    DAT_08bedb20 = 0;
}
