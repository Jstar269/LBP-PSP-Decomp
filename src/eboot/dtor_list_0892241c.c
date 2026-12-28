/* LBPMATCH module=EBOOT.BIN start=0x0892241c end=0x08922554 symbol=FUN_0892241c lang=c99 cc=gcc404xs-Os */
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
extern void FUN_08a9e0cc(void *);

struct Ref_0892241c {
    void (**vt)(struct Ref_0892241c *);
    int count;
};

struct Node_0892241c {
    struct Node_0892241c *next;
    struct Node_0892241c *prev;
    struct Ref_0892241c *ref;
};

struct Obj_0892241c {
    void *vt;
    int unk_04;
    unsigned char sub_08[152];
    struct Node_0892241c list;
};

void FUN_0892241c(struct Obj_0892241c *self)
{
    struct Ref_0892241c *top;
    struct Node_0892241c *end;
    struct Node_0892241c *cur;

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
        struct Ref_0892241c *r = cur->ref;
        struct Node_0892241c *next = cur->next;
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
    FUN_08a9e0cc(self);
}
