/* LBPMATCH module=EBOOT.BIN start=0x089ca074 end=0x089ca208 symbol=FUN_089ca074 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/enable_shared_089634f4.c; exact match verified; names and types await human review. */
#include "lbp/sys_heap.h"

struct Widget_089ca074 {
    char pad_00[0x0c];
    int state_0c;
    char pad_10[0x0c];
    unsigned char flag_1c;
    char pad_1d[3];
    float timer_20;
};

typedef struct Obj_089ca074 {
    void **vtable;
} Obj_089ca074;

typedef struct Root_089ca074 {
    char unk_00[156];
    Obj_089ca074 sub;
} Root_089ca074;

typedef struct Pair_089ca074 {
    Obj_089ca074 *ptr;
    int *count;
} Pair_089ca074;

extern const float DAT_08bab5c8;
extern int DAT_08bf8610;
extern Root_089ca074 *FUN_089ecaa8(void);
extern void FUN_088b7410(Obj_089ca074 *);
extern void FUN_0880b3c0(Pair_089ca074 *);
extern void FUN_089742dc(struct Widget_089ca074 *, float);
extern char DAT_08bef8f4[];
extern struct SysHeap *DAT_08be84ac;
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_08adb8a4(void *);
extern void FUN_08adbc24(void *, void *, unsigned int);

void FUN_089ca074(struct Widget_089ca074 *self, float dt)
{
    if (self->state_0c == 18) {
        float limit = DAT_08bab5c8;
        if (self->timer_20 < limit) {
            self->timer_20 += dt;
            if (self->timer_20 > limit && !self->flag_1c) {
                unsigned char ok = DAT_08bf8610 != 0;
                self->flag_1c = ok;
                if (ok) {
                    Pair_089ca074 p;
                    Root_089ca074 *r = FUN_089ecaa8();
                    int *cnt;
                    int c;

                    ((void (*)(Pair_089ca074 *, Obj_089ca074 *))r->sub.vtable[14])(&p, &r->sub);
                    Pair_089ca074 copy = p;
                    int *sharedCount = copy.count;
                    if (sharedCount) {
                        FUN_08ad3088(DAT_08bef8f4);
                        ++*sharedCount;
                        FUN_08ad2810(DAT_08bef8f4);
                    }
                    FUN_088b7410(copy.ptr);
                    FUN_0880b3c0(&copy);
                    cnt = p.count;
                    if (cnt != 0) {
                        FUN_08ad3088(DAT_08bef8f4);
                        c = --*cnt;
                        FUN_08ad2810(DAT_08bef8f4);
                        if (c == 0) {
                            Obj_089ca074 *o = p.ptr;
                            if (o != 0) {
                                ((void (*)(Obj_089ca074 *))o->vtable[0])(o);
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
                } else {
                    self->timer_20 = 0.0f;
                }
            }
        }
    }
    FUN_089742dc(self, dt);
}
