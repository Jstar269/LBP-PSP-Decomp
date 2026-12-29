/* LBPMATCH module=EBOOT.BIN start=0x088b3b24 end=0x088b3e28 symbol=FUN_088b3b24 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/rd3b_list.h"

extern int DAT_08bf92f4;

extern "C" {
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

struct Control_088b3b24 {
    int count;
};

struct SharedPtr_088b3b24 {
    void *ptr;
    Control_088b3b24 *ctrl;

    SharedPtr_088b3b24() { FUN_0883bd5c(this, 0); }
    SharedPtr_088b3b24(const SharedPtr_088b3b24 &o) : ptr(o.ptr), ctrl(o.ctrl)
    {
        if (ctrl) {
            FUN_08ad3088(&DAT_08bef8f4);
            ++ctrl->count;
            FUN_08ad2810(&DAT_08bef8f4);
        }
    }
    ~SharedPtr_088b3b24() { FUN_08804f3c(this); }

    SharedPtr_088b3b24 &operator=(const SharedPtr_088b3b24 &o)
    {
        SharedPtr_088b3b24 tmp(o);
        void *tp = ptr;
        ptr = tmp.ptr;
        tmp.ptr = tp;
        Control_088b3b24 *tc = ctrl;
        ctrl = tmp.ctrl;
        tmp.ctrl = tc;
        return *this;
    }
};

struct Entry_088b3b24 : LockedRef {
    int unk_08;
    SharedPtr_088b3b24 item;
    int kind;
};

struct EntryNode_088b3b24 {
    ListLink link;
    Entry_088b3b24 *entry;
};

struct PairNode_088b3b24 {
    ListLink link;
    SharedPtr_088b3b24 item;
};

struct Dispatcher_088b3b24 {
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
    virtual void v13();
    virtual SharedPtr_088b3b24 v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18(const SharedPtr_088b3b24 &a, const SharedPtr_088b3b24 &b);
    virtual void v19(const SharedPtr_088b3b24 &a, const SharedPtr_088b3b24 &b);
    virtual void v20(const SharedPtr_088b3b24 &a);

    ListLink entries;
    ListLink pairs;
    int lock;
    unsigned char pad_18[0x91];
    unsigned char busy;
};

extern "C" void FUN_088b3b24(Dispatcher_088b3b24 *self)
{
    SharedPtr_088b3b24 a;
    SharedPtr_088b3b24 b;
    self->busy = 1;
    FUN_08ad3088(&self->lock);
    Entry_088b3b24 *entry = 0;
    if (!DAT_08bf92f4 && self->entries.next != &self->entries) {
        bool ready = true;
        if (self->pairs.next != &self->pairs) {
            PairNode_088b3b24 *back = reinterpret_cast<PairNode_088b3b24 *>(self->pairs.prev);
            Control_088b3b24 *ctrl = back->item.ctrl;
            if (!ctrl) {
                ready = false;
            } else {
                FUN_08ad3088(&DAT_08bef8f4);
                int c = ctrl->count;
                FUN_08ad2810(&DAT_08bef8f4);
                if (c != 1)
                    ready = false;
            }
        }
        if (ready) {
            EntryNode_088b3b24 *front = reinterpret_cast<EntryNode_088b3b24 *>(self->entries.next);
            entry = front->entry;
            retainMessage(entry);
            a = entry->item;
            SharedPtr_088b3b24 tmp = self->v14();
            b = tmp;
            FUN_08b88fc8(&front->link);
            releaseMessage(front->entry);
            FUN_08adbc24(game_heap(), front, sizeof(EntryNode_088b3b24));
            if (entry->kind == 2)
                self->v20(b);
            else if (entry->kind == 3)
                self->v18(b, a);
            else if (entry->kind == 1)
                self->v19(b, a);
        }
    }
    FUN_08ad2810(&self->lock);
    self->busy = 0;
    releaseMessage(entry);
}
// NEAR 148 words (194/193): 1 word off; register/slot order for entry (s4 vs s5) and SharedPtr locals a/b/tmp (sp+0/8/16). Ruled out: Entry_088b3b24::item at +0x08 vs +0x0c.
// near miss from lane ad1227-b06 (unreviewed)
