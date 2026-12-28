/* LBPMATCH module=EBOOT.BIN start=0x0898d4f4 end=0x0898d6e0 symbol=FUN_0898d4f4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/assign_elem_089890b0.cpp; exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

extern "C" {
    void FUN_08a9c5b0(void *dst, const void *src);
    void FUN_08a9bff8(void *p);
    void FUN_08962538(void *p);
    void FUN_088a827c(void *p);
}

struct ResSlot_0898d4f4 {
    SlotResource *ptr;

    ResSlot_0898d4f4() {}
    ResSlot_0898d4f4 &operator=(const ResSlot_0898d4f4 &other)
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
    ~ResSlot_0898d4f4()
    {
        if (ptr)
            FUN_088050b8(ptr);
    }
};

struct Ref2Obj_0898d4f4 {
    int rc;
};

struct Ref2Ptr_0898d4f4 {
    Ref2Obj_0898d4f4 *p;

    Ref2Ptr_0898d4f4 &operator=(const Ref2Ptr_0898d4f4 &o)
    {
        Ref2Obj_0898d4f4 *q = o.p;
        if (q)
            ++q->rc;
        Ref2Obj_0898d4f4 *old = p;
        p = q;
        if (old)
            FUN_088a827c(old);
        return *this;
    }

    ~Ref2Ptr_0898d4f4()
    {
        if (p)
            FUN_088a827c(p);
    }
};

struct Sub_0898d4f4 {
    char data[24];

    Sub_0898d4f4 &operator=(const Sub_0898d4f4 &o)
    {
        FUN_08a9c5b0(this, &o);
        return *this;
    }

    ~Sub_0898d4f4()
    {
        FUN_08a9bff8(this);
    }
};

struct Tail_0898d4f4 {
    ResSlot_0898d4f4 c;
    int val;
    Ref2Ptr_0898d4f4 d;

    Tail_0898d4f4 &operator=(const Tail_0898d4f4 &o)
    {
        c = o.c;
        val = o.val;
        d = o.d;
        return *this;
    }
};

struct Elem_0898d4f4 {
    Sub_0898d4f4 s;
    ResSlot_0898d4f4 a;
    ResSlot_0898d4f4 b;
    Tail_0898d4f4 tail;

    Elem_0898d4f4()
    {
        FUN_08962538(this);
    }
};

struct MsgBody_0898d4f4 {
    int unk_00;
    int unk_04;
    int id;
    int unk_0c;
    Elem_0898d4f4 elem;
};

struct MsgPtr_0898d4f4 {
    MsgBody_0898d4f4 *body;
};

struct Receiver_0898d4f4 {
    char unk_00[28];
    Ref2Ptr_0898d4f4 slot_1c;
};

extern "C" bool FUN_0898d4f4(Receiver_0898d4f4 *self, const MsgPtr_0898d4f4 *msg)
{
    if (msg->body->id == 11001) {
        Elem_0898d4f4 elem;
        elem = msg->body->elem;
        if (self->slot_1c.p != elem.tail.d.p)
            self->slot_1c = elem.tail.d;
    }
    return true;
}
