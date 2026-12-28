/* LBPMATCH module=EBOOT.BIN start=0x08962578 end=0x0896270c symbol=FUN_08962578 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/assign_elem_089890b0.cpp; exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

extern "C" {
    void FUN_08a9c5b0(void *dst, const void *src);
    void FUN_0890451c(void *p);
}

struct ResSlot_08962578 {
    SlotResource *ptr;

    ResSlot_08962578 &operator=(const ResSlot_08962578 &other)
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
};

struct Ref2Obj_08962578 {
    int rc;
};

struct Ref2Ptr_08962578 {
    Ref2Obj_08962578 *p;

    Ref2Ptr_08962578(const Ref2Ptr_08962578 &o) : p(o.p)
    {
        if (p)
            ++p->rc;
    }

    ~Ref2Ptr_08962578()
    {
        FUN_0890451c(this);
    }

    Ref2Ptr_08962578 &operator=(const Ref2Ptr_08962578 &o)
    {
        Ref2Ptr_08962578 tmp(o);
        Ref2Obj_08962578 *old = p;
        p = tmp.p;
        tmp.p = old;
        return *this;
    }
};

struct Sub_08962578 {
    char data[24];

    Sub_08962578 &operator=(const Sub_08962578 &o)
    {
        FUN_08a9c5b0(this, &o);
        return *this;
    }
};

struct Tail_08962578 {
    ResSlot_08962578 c;
    int val;
    Ref2Ptr_08962578 d;

    Tail_08962578 &operator=(const Tail_08962578 &o)
    {
        c = o.c;
        val = o.val;
        d = o.d;
        return *this;
    }
};

struct __attribute__((aligned(16))) Elem_08962578 {
    Sub_08962578 s;
    ResSlot_08962578 a;
    ResSlot_08962578 b;
    Tail_08962578 tail;
};

struct Obj_08962578 {
    int unk_00;
    int unk_04;
    float unk_08;
    Elem_08962578 elems[3];
};

extern "C" Obj_08962578 *FUN_08962578(Obj_08962578 *dst, const Obj_08962578 *src)
{
    *dst = *src;
    return dst;
}
