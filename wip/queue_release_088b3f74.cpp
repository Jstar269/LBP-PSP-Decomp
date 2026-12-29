/* LBPMATCH module=EBOOT.BIN start=0x088b3f74 end=0x088b4164 symbol=FUN_088b3f74 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/rd3b_list.h"

struct Pool_088b3f74 {
    unsigned char pad[4];
};
extern Pool_088b3f74 DAT_08be8430;

extern "C" {
    void FUN_088b2fb8(void *pool, int count, unsigned char flag);
    void FUN_0894a4e4(void *lock);
    void FUN_08adbc24(void *heap, void *p, unsigned size);
    void FUN_0883bd5c(void *handle, void *p);
    void FUN_088b3a4c(void *handle);
    void FUN_08804f3c(void *handle);
    void FUN_08b88fc8(ListLink *node);
}

inline void *&game_heap()
{
    static void *heap;
    return heap;
}

struct SharedVt_088b3f74 {
    void *v0;
    void *v1;
    void *v2;
    void (*run)(void *self);
};

struct SharedObj_088b3f74 {
    SharedVt_088b3f74 *vt;
};

struct Control_088b3f74 {
    int count;
};

struct SwapRef_088b3f74 {
    SharedObj_088b3f74 *ptr;
    Control_088b3f74 *ctrl;
    ~SwapRef_088b3f74() { FUN_088b3a4c(this); }
};

struct SharedPtr_088b3f74 {
    SharedObj_088b3f74 *ptr;
    Control_088b3f74 *ctrl;

    SharedPtr_088b3f74() { FUN_0883bd5c(this, 0); }
    ~SharedPtr_088b3f74() { FUN_08804f3c(this); }

    SharedPtr_088b3f74 &operator=(const SharedPtr_088b3f74 &o)
    {
        SwapRef_088b3f74 tmp;
        Control_088b3f74 *c = o.ctrl;
        tmp.ptr = o.ptr;
        tmp.ctrl = c;
        if (o.ctrl) {
            FUN_08ad3088(&DAT_08bef8f4);
            ++c->count;
            FUN_08ad2810(&DAT_08bef8f4);
        }
        SharedObj_088b3f74 *tp = ptr;
        ptr = tmp.ptr;
        tmp.ptr = tp;
        Control_088b3f74 *tc = ctrl;
        ctrl = tmp.ctrl;
        tmp.ctrl = tc;
        return *this;
    }

    void reset()
    {
        SwapRef_088b3f74 tmp;
        tmp.ptr = ptr;
        tmp.ctrl = ctrl;
        ptr = 0;
        ctrl = 0;
    }
};

struct SlotNode_088b3f74 {
    ListLink link;
    LockedRef *value;
};

struct PairNode_088b3f74 {
    ListLink link;
    SharedPtr_088b3f74 item;
};

struct QueueOwner_088b3f74 {
    void *vt;
    ListLink slots;
    ListLink pairs;
    int lock;
};

extern "C" void FUN_088b3f74(QueueOwner_088b3f74 *self)
{
    FUN_08ad3088(&self->lock);
    SharedPtr_088b3f74 item;
    while (self->pairs.next != &self->pairs) {
        ListLink *pairs = &self->pairs;
        PairNode_088b3f74 *back = reinterpret_cast<PairNode_088b3f74 *>(pairs->prev);
        item = back->item;
        PairNode_088b3f74 *node = reinterpret_cast<PairNode_088b3f74 *>(pairs->prev);
        FUN_08b88fc8(&node->link);
        node->item.~SharedPtr_088b3f74();
        FUN_08adbc24(game_heap(), node, sizeof(PairNode_088b3f74));
        item.ptr->vt->run(item.ptr);
        item.reset();
    }
    ListLink *slots = &self->slots;
    ListLink *cur = slots->next;
    while (cur != slots) {
        SlotNode_088b3f74 *node = reinterpret_cast<SlotNode_088b3f74 *>(cur);
        ListLink *next = cur->next;
        releaseMessage(node->value);
        FUN_08adbc24(game_heap(), node, sizeof(SlotNode_088b3f74));
        cur = next;
    }
    slots->next = slots;
    slots->prev = slots;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_088b2fb8(&DAT_08be8430, 0, 0);
    FUN_08ad2810(&DAT_08bef8f4);
    FUN_08ad2810(&self->lock);
    FUN_0894a4e4(&self->lock);
}
// NEAR 4 words (124/124): at +0x4c retail loads ctrl (s0,12(v0)) and stores sw s0,12(sp) before loading/storing ptr (8(v0)->8(sp)). Ruled out: SwapRef ctor, local c/p, tmp.ctrl before tmp.ptr.
// near miss from lane ad1227-b06 (unreviewed)
