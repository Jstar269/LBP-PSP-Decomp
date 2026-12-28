/* LBPMATCH module=EBOOT.BIN start=0x08999bbc end=0x08999d48 symbol=FUN_08999bbc lang=c++ cc=gcc404xs-Os rodata=0x08bab59c */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

struct ResSlot_08999bbc {
    SlotResource *ptr;

    ResSlot_08999bbc(SlotResource *p = 0) : ptr(p)
    {
        if (ptr)
            ptr->retain();
    }
    ResSlot_08999bbc(const ResSlot_08999bbc &o) : ptr(o.ptr)
    {
        if (ptr)
            ptr->retain();
    }
    ResSlot_08999bbc &operator=(const ResSlot_08999bbc &other)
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
    ~ResSlot_08999bbc()
    {
        if (ptr)
            FUN_088050b8(ptr);
    }
};

struct TexPayload_08999bbc {
    int unk_00;
    int width;
    int height;
};

struct Visual_08999bbc {
    ResSlot_08999bbc slot_00;
    char unk_04[204];
    float w_d0;
    float h_d4;
};

struct Owner_08999bbc {
    Visual_08999bbc *vis_00;
    char unk_04[96];
    ResSlot_08999bbc slot_64;
};

extern "C" {
    void *FUN_08a9e838(unsigned int size);
    void FUN_08a20ba8(Visual_08999bbc *vis, const ResSlot_08999bbc *res);
}

extern "C" void FUN_08999bbc(Owner_08999bbc *self, const ResSlot_08999bbc *res)
{
    if (!self->vis_00) {
        ResSlot_08999bbc tmp(*res);
        Visual_08999bbc *vis = static_cast<Visual_08999bbc *>(FUN_08a9e838(240));
        FUN_08a20ba8(vis, &tmp);
        self->vis_00 = vis;
    }
    if (!self->vis_00)
        return;

    self->slot_64 = *res;
    self->vis_00->slot_00 = *res;

    Visual_08999bbc *v = self->vis_00;
    float sz = v->w_d0;
    if (!(v->h_d4 < sz))
        sz = v->h_d4;
    v->h_d4 = sz;
    v->w_d0 = sz;

    TexPayload_08999bbc *tex = static_cast<TexPayload_08999bbc *>(v->slot_00.ptr->payload);
    float aspect = static_cast<float>(tex->width) / static_cast<float>(tex->height);
    if (aspect > 1.0f)
        v->h_d4 = sz / aspect;
    else
        v->w_d0 = sz * aspect;
}
