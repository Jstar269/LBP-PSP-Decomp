/* LBPMATCH module=EBOOT.BIN start=0x089c09a0 end=0x089c0bc8 symbol=FUN_089c09a0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b03, Antigravity, Gemini 4 Helium), after src/eboot/handle_msg_0898d4f4.cpp; near miss, NOT exact. */
#include "lbp/resource_slot.h"

extern "C" {
    void FUN_08a9c5b0(void *dst, const void *src);
    void FUN_08a9bff8(void *p);
    void FUN_08962538(void *p);
    void FUN_0890451c(void *p);
}

struct Ref2Obj_089c09a0 {
    int rc;
};

struct Ref2Ptr_089c09a0 {
    Ref2Obj_089c09a0 *p;

    Ref2Ptr_089c09a0 &operator=(const Ref2Ptr_089c09a0 &o)
    {
        Ref2Obj_089c09a0 *q = o.p;
        if (q)
            ++q->rc;
        Ref2Ptr_089c09a0 old;
        old.p = p;
        p = q;
        return *this;
    }

    ~Ref2Ptr_089c09a0()
    {
        FUN_0890451c(this);
    }
};

struct ResSlot_089c09a0 {
    SlotResource *ptr;

    ResSlot_089c09a0() {}
    ResSlot_089c09a0(const ResSlot_089c09a0 &other) : ptr(other.ptr)
    {
        if (ptr)
            ptr->retain();
    }
    ResSlot_089c09a0 &operator=(const ResSlot_089c09a0 &other)
    {
        SlotResource *q = other.ptr;
        if (q)
            q->retain();
        SlotResource *old = ptr;
        ptr = q;
        if (old)
            FUN_088050b8(old);
        return *this;
    }
    ~ResSlot_089c09a0()
    {
        if (ptr)
            FUN_088050b8(ptr);
    }
};

struct Sub_089c09a0 {
    char data[24];

    Sub_089c09a0 &operator=(const Sub_089c09a0 &o)
    {
        FUN_08a9c5b0(this, &o);
        return *this;
    }

    ~Sub_089c09a0()
    {
        FUN_08a9bff8(this);
    }
};

struct Tail_089c09a0 {
    ResSlot_089c09a0 c;
    int val;
    Ref2Ptr_089c09a0 d;

    Tail_089c09a0 &operator=(const Tail_089c09a0 &o)
    {
        c = o.c;
        val = o.val;
        d = o.d;
        return *this;
    }
};

struct Elem_089c09a0 {
    Sub_089c09a0 s;
    ResSlot_089c09a0 a;
    ResSlot_089c09a0 b;
    Tail_089c09a0 tail;

    Elem_089c09a0()
    {
        FUN_08962538(this);
    }
};

struct MsgBody_089c09a0 {
    int unk_00;
    int unk_04;
    int id;
    int unk_0c;
    Elem_089c09a0 elem;
};

struct MsgPtr_089c09a0 {
    MsgBody_089c09a0 *body;
};

extern "C" void FUN_088f3100(void *mgr, const ResSlot_089c09a0 &arg);
extern void *DAT_08beee0c;

extern "C" bool FUN_089c09a0(void *self, const MsgPtr_089c09a0 *msg)
{
    if (msg->body->id == 11000) {
        Elem_089c09a0 elem;
        elem = msg->body->elem;
        void *mgr = DAT_08beee0c;
        FUN_088f3100(mgr, ResSlot_089c09a0(elem.tail.c));
    }
    return true;
}
// near miss from lane ad1227-b03 (unreviewed)
