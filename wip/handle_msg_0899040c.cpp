/* LBPMATCH module=EBOOT.BIN start=0x0899040c end=0x08990680 symbol=FUN_0899040c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b03, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
extern "C" {
#include "lbp/events_types.h"
}
#include "lbp/resource_slot.h"

extern "C" {
    void FUN_0898904c(struct RefCounted **, int, void *);
    void FUN_089900e0(void *, void *);
    void FUN_089745b8(void *, struct RefCounted **);
}

struct SubObj_0899040c {
    void *vtable;
    void get_pair(SlotResource **a, SlotResource **b)
    {
        typedef void (*Fn)(SubObj_0899040c *, SlotResource **, SlotResource **);
        reinterpret_cast<Fn *>(vtable)[15](this, a, b);
    }
};

struct SlotRef_0899040c {
    SlotResource *p;

    SlotRef_0899040c() : p(0) {}
    SlotRef_0899040c(const SlotRef_0899040c &o) : p(o.p)
    {
        if (p)
            p->retain();
    }
    ~SlotRef_0899040c()
    {
        if (p)
            FUN_088050b8(p);
    }
};

extern "C" void FUN_089901b8(void *, SlotRef_0899040c, SlotRef_0899040c, int);

struct Pair_0899040c {
    SlotRef_0899040c first;
    SlotRef_0899040c second;
};

struct MsgBody_0899040c {
    int unk_00;
    int unk_04;
    int id;
    int val_0c;
    int val_10;
    int val_14;
    char extra_18[1];
};

struct EventHolder_0899040c {
    struct RefCounted *ev;
    EventHolder_0899040c(struct RefCounted *p) : ev(p)
    {
        if (ev)
            ++ev->ref_count;
    }
    ~EventHolder_0899040c()
    {
        if (ev)
            FUN_08970b6c(ev);
    }
};

struct Owner_0899040c {
    char unk_00[8];
    struct TbListener *head;
    char unk_0c[16];
    int cur_1c;
    int cur_20;
    char unk_24[108];
    int saved_90;
    int saved_94;
    int saved_98;
    char saved_9c[1];
};

extern "C" void FUN_0899040c(Owner_0899040c *self, struct RefCounted **msg)
{
    MsgBody_0899040c *body = reinterpret_cast<MsgBody_0899040c *>(*msg);
    switch (body->id) {
    case 9000:
        self->cur_1c = body->val_10;
        self->cur_20 = body->val_0c;
        break;
    case 9001: {
        SlotRef_0899040c a, b;
        SubObj_0899040c *sub = reinterpret_cast<SubObj_0899040c *>(body->val_10);
        sub->get_pair(&a.p, &b.p);
        Pair_0899040c out;
        FUN_089901b8(&out, a, b, 0);
        struct RefCounted *ev;
        FUN_0898904c(&ev, 10001, &out);
        sendEvent(self->head, &ev);
        return;
    }
    case 8000:
        self->saved_90 = body->val_0c;
        self->saved_94 = body->val_10;
        self->saved_98 = body->val_14;
        FUN_089900e0(self->saved_9c, body->extra_18);
        self->cur_1c = self->saved_94;
        self->cur_20 = self->saved_90;
        break;
    }
    EventHolder_0899040c h(*msg);
    FUN_089745b8(self, &h.ev);
}
// near miss from lane ad1227-b03 (unreviewed)
