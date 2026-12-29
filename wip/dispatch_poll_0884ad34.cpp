/* LBPMATCH module=EBOOT.BIN start=0x0884ad34 end=0x0884b0b4 symbol=FUN_0884ad34 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/posted_message.h"
#include "lbp/rd3a_uintmap.h"

struct Item_0884ad34 : PostedRef {
    virtual void v2();
    virtual void v3();
    virtual bool isDone();
    unsigned key;
};

struct Handle_0884ad34 {
    Item_0884ad34 *p;
    Handle_0884ad34(Item_0884ad34 *v = 0) : p(v) {}
    Handle_0884ad34(const Handle_0884ad34 &other) : p(other.p) { retainMessage(p); }
    ~Handle_0884ad34() { releaseMessage(p); }
};

struct Job_0884ad34 : PostedRef {
    char pad_08[0x0c];
    int unk_14;
    int unk_18;
};

struct Ring_0884ad34 {
    int unk_00;
    int cap;
    Handle_0884ad34 *items;
    unsigned head;
    unsigned tail;
    bool empty;
    bool full;
};

struct NodeVal_0884ad34 {
    char pad_00[0x14];
    int unk_14;
    int unk_18;
};

struct Self_0884ad34 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual Job_0884ad34 *makeJob(Item_0884ad34 *);

    char pad_04[0x10];
    bool stop;
    char pad_15[0xb3];
    int active;
    char pad_cc[0x09];
    bool abort_flag;
    char pad_d6[2];
    Job_0884ad34 *cur_job;
    bool flag_dc;
    char pad_dd[3];
    Ring_0884ad34 queue;
    UIntMap map;
    char lock_110;
    char pad_111[0xab];
    char lock_1bc;
};

extern void *DAT_08bedba4;
extern "C" void FUN_0888f6c8(void *);
extern "C" void FUN_0888f6d0(void *);
extern "C" void FUN_0888b8c4(void *);
extern "C" void FUN_0888b8cc(void *);
extern "C" int FUN_0884a9cc(Ring_0884ad34 *, Handle_0884ad34 *);
extern "C" void FUN_0884a91c(Handle_0884ad34 *, Handle_0884ad34 *);
extern "C" NodeVal_0884ad34 *FUN_0884a208(UIntMap *, const unsigned *);
extern "C" void FUN_0887c328(void *, Job_0884ad34 *);
extern "C" int FUN_08849e18(Job_0884ad34 *, int *, Item_0884ad34 *);

static inline void pushBack_0884ad34(Ring_0884ad34 *q, Handle_0884ad34 *item)
{
    if (!q->full) {
        q->empty = false;
        Handle_0884ad34 *slot = &q->items[q->head];
        q->head++;
        FUN_0884a91c(slot, item);
        unsigned next = q->head & (q->cap - 1);
        q->full = (next == q->tail);
        q->head = next;
    }
}

extern "C" unsigned char FUN_0884ad34(Self_0884ad34 *self)
{
    unsigned key;
    Handle_0884ad34 item;
    FUN_0888f6c8(&self->lock_110);
    self->active = 1;
    unsigned char ok = FUN_0884a9cc(&self->queue, &item) != 0;
    if (ok && item.p->isDone()) {
        Handle_0884ad34 saved(item);
        while (FUN_0884a9cc(&self->queue, &item) && item.p->isDone())
            ;
        if (!self->flag_dc && !self->stop)
            pushBack_0884ad34(&self->queue, &saved);
        ok = !item.p->isDone();
    }
    FUN_0888f6d0(&self->lock_110);
    if (ok && !self->abort_flag) {
        Job_0884ad34 *job = self->makeJob(item.p);
        key = item.p->key;
        NodeVal_0884ad34 *val = FUN_0884a208(&self->map, &key);
        FUN_0888b8c4(&self->lock_1bc);
        self->cur_job = job;
        FUN_0888b8cc(&self->lock_1bc);
        FUN_0887c328(DAT_08bedba4, job);
        FUN_0888b8c4(&self->lock_1bc);
        self->cur_job = 0;
        FUN_0888b8cc(&self->lock_1bc);
        val->unk_14 = job->unk_14;
        val->unk_18 = job->unk_18;
        int rc = FUN_08849e18(job, &val->unk_14, item.p);
        ok = 0;
        if (job->refs == 6 && rc == 0 && !self->stop) {
            FUN_0888f6c8(&self->lock_110);
            pushBack_0884ad34(&self->queue, &item);
            FUN_0888f6d0(&self->lock_110);
            ok = 1;
        }
        if (job)
            job->destroy();
    } else {
        ok = 0;
    }
    self->active = 0;
    return ok;
}
// NOT exact when read on 29 December 2026: 213 words for 224, 168 differ.
// near miss from lane ad1227-b05 (unreviewed)
