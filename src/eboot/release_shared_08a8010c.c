/* LBPMATCH module=EBOOT.BIN start=0x08a8010c end=0x08a8024c symbol=FUN_08a8010c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/sys_heap.h"

struct Owner_08a8010c {
    char pad_00[0x268];
    void *res_268;
    char pad_26c[0x0c];
    int state_278;
    char pad_27c[0x1c];
    int sub_298;
};

typedef struct Obj_08a8010c {
    void **vtable;
    char unk_04[220];
    int value_e0;
} Obj_08a8010c;

typedef struct Root_08a8010c {
    char unk_00[156];
    Obj_08a8010c sub;
} Root_08a8010c;

typedef struct Pair_08a8010c {
    Obj_08a8010c *ptr;
    int *count;
} Pair_08a8010c;

extern void FUN_088050b8(void *);
extern void FUN_08a9c6b0(void *, int);
extern Root_08a8010c *FUN_089ecaa8(void);
extern void FUN_0880b3c0(Pair_08a8010c *);
extern char DAT_08bef8f4[];
extern struct SysHeap *DAT_08be84ac;
extern int FUN_08ad3088(void *);
extern int FUN_08ad2810(void *);
extern void FUN_08adb8a4(void *);
extern void FUN_08adbc24(void *, void *, unsigned int);

void FUN_08a8010c(struct Owner_08a8010c *self, int value)
{
    if (self->state_278 == -1)
        return;
    void *old = self->res_268;
    self->res_268 = 0;
    if (old != 0)
        FUN_088050b8(old);
    FUN_08a9c6b0(&self->sub_298, 1);

    Pair_08a8010c p;
    Root_08a8010c *r = FUN_089ecaa8();
    int *cnt;
    int c;

    ((void (*)(Pair_08a8010c *, Obj_08a8010c *))r->sub.vtable[14])(&p, &r->sub);
    Pair_08a8010c copy;
    int *sharedCount = p.count;
    Obj_08a8010c *ptr = p.ptr;
    copy.count = sharedCount;
    copy.ptr = ptr;
    if (sharedCount) {
        FUN_08ad3088(DAT_08bef8f4);
        ++*sharedCount;
        FUN_08ad2810(DAT_08bef8f4);
        ptr = copy.ptr;
    }
    ptr->value_e0 = value;
    FUN_0880b3c0(&copy);
    cnt = p.count;
    if (cnt != 0) {
        FUN_08ad3088(DAT_08bef8f4);
        c = --*cnt;
        FUN_08ad2810(DAT_08bef8f4);
        if (c == 0) {
            Obj_08a8010c *o = p.ptr;
            if (o != 0) {
                ((void (*)(Obj_08a8010c *))o->vtable[0])(o);
                FUN_08adb8a4(o);
            }
            {
                struct SysHeap *heap = DAT_08be84ac;
                int *cnt2 = p.count;
                FUN_08ad3088(heap->lock);
                FUN_08adbc24(heap, cnt2, 4);
                FUN_08ad2810(heap->lock);
            }
        }
    }
}
