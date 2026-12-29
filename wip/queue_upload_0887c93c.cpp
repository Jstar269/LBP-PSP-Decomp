/* LBPMATCH module=EBOOT.BIN start=0x0887c93c end=0x0887cb4c symbol=FUN_0887c93c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/posted_message.h"

struct Target_0887c93c : PostedRef {
    char pad_08[0x08];
    int status;
    char pad_14[0xa8];
    int param;
};

struct Handle_0887c93c {
    Target_0887c93c *p;
    Handle_0887c93c() : p(0) {}
    ~Handle_0887c93c() { releaseMessage(p); }
};

struct Slot_0887c93c {
    Target_0887c93c *ref;
    void *obj;
    int arg;
};

struct Msg_0887c93c {
    Target_0887c93c *target;
    void *obj;
    int zero;
};

struct Ring_0887c93c {
    int unk_00;
    int cap;
    Slot_0887c93c *slots;
    unsigned int head;
    unsigned int tail;
    bool empty;
    bool full;
};

struct Queue_0887c93c {
    char pad_00[0x14];
    Ring_0887c93c ring;
    char pad_2c[0x30];
    char lock;
    char pad_5d[0x163];
    bool closed;
};

extern "C" void FUN_0888b8c4(void *);
extern "C" void FUN_0888b8cc(void *);
extern "C" bool FUN_0887c310(Slot_0887c93c *, Target_0887c93c *);
extern "C" void FUN_0884bb28(void *, void *);
extern "C" void FUN_0887c1fc();
extern "C" void *FUN_08891808(void *, int, void (*)(), int, int);
extern "C" void FUN_088918b8(void *, const void *, int);

extern "C" void *FUN_0887c93c(Queue_0887c93c *q, Handle_0887c93c *req, int arg)
{
    FUN_0888b8c4(&q->lock);
    if (q->closed) {
        FUN_0888b8cc(&q->lock);
        return 0;
    }
    Ring_0887c93c *ring = &q->ring;
    if (ring->full) {
        FUN_0888b8cc(&q->lock);
        return 0;
    }
    Target_0887c93c *t = req->p;
    for (unsigned int i = ring->tail; i != ring->head; i = (i + 1) & (ring->cap - 1)) {
        if (FUN_0887c310(&ring->slots[i], t)) {
            FUN_0888b8cc(&q->lock);
            return 0;
        }
    }
    t->status = 1;
    Msg_0887c93c msg;
    msg.target = t;
    msg.zero = 0;
    Slot_0887c93c tmp;
    tmp.ref = 0;
    FUN_0884bb28(&tmp.ref, req);
    tmp.arg = arg;
    void *obj = FUN_08891808(FUN_08a9e838(224), req->p->param, FUN_0887c1fc, tmp.arg, 20480);
    tmp.obj = obj;
    msg.obj = obj;
    FUN_088918b8(obj, &msg, 12);
    if (!ring->full) {
        ring->empty = false;
        Slot_0887c93c *s = &ring->slots[ring->head];
        ring->head++;
        FUN_0884bb28(s, &tmp.ref);
        s->obj = tmp.obj;
        s->arg = tmp.arg;
        unsigned int next = ring->head & (ring->cap - 1);
        ring->full = (next == ring->tail);
        ring->head = next;
    }
    FUN_0888b8cc(&q->lock);
    releaseMessage(tmp.ref);
    return obj;
}
// NOT exact when read on 29 December 2026: 125 words for 132, 122 differ.
// near miss from lane ad1227-b05 (unreviewed)
