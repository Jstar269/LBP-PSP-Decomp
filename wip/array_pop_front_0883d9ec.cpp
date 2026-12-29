/* LBPMATCH module=EBOOT.BIN start=0x0883d9ec end=0x0883dbac symbol=FUN_0883d9ec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/rd2b_bufowner.h"

struct Owned_0883d9ec {
    char pad_00[8];
    int refs;
    char pad_0c[8];
    char lock;
};

struct ElemTail_0883d9ec {
    unsigned char data[8];
};

struct Elem_0883d9ec {
    int id;
    void *buffer;
    int unk_08;
    int unk_0c;
    Owned_0883d9ec *owned;
    ElemTail_0883d9ec tail;

    Elem_0883d9ec &operator=(const Elem_0883d9ec &src);
};

struct Pool_0883d9ec {
    Elem_0883d9ec *begin;
    Elem_0883d9ec *end;
    int unk_08;
    int count;
    char pad_10[0x68];
    int current;
    char pad_7c[0x60];
    unsigned char busy;
};

extern "C" void FUN_088406cc(BufferOwner *self, unsigned char skip_buffer_free);
extern "C" void FUN_08ad3088(void *lock);
extern "C" void FUN_08ad2810(void *lock);
extern "C" void FUN_088050b8(Owned_0883d9ec *obj);

inline Elem_0883d9ec &Elem_0883d9ec::operator=(const Elem_0883d9ec &src)
{
    id = src.id;
    buffer = src.buffer;
    unk_08 = src.unk_08;
    unk_0c = src.unk_0c;
    Owned_0883d9ec *r = src.owned;
    if (r) {
        FUN_08ad3088(&r->lock);
        ++r->refs;
        FUN_08ad2810(&r->lock);
    }
    Owned_0883d9ec *old = owned;
    owned = r;
    if (old)
        FUN_088050b8(old);
    tail = src.tail;
    return *this;
}

extern "C" Elem_0883d9ec *FUN_0883d9ec(Pool_0883d9ec *self)
{
    if (self->busy)
        return 0;
    Elem_0883d9ec *base = self->begin;
    int cap = self->end - base;
    int idx = self->count;
    int id;
    if (idx == cap) {
        id = base->id;
        FUN_088406cc(reinterpret_cast<BufferOwner *>(base), 0);
        Elem_0883d9ec *dst = self->begin;
        Elem_0883d9ec *src = dst + 1;
        int rem = self->end - src;
        for (; rem > 0; --rem, ++src, ++dst)
            *dst = *src;
        --self->count;
        FUN_088406cc(reinterpret_cast<BufferOwner *>(self->begin + self->count), 1);
    } else {
        id = idx;
        if (base[idx].id != -1)
            id = base[idx].id;
    }
    Elem_0883d9ec *slot = self->begin + self->count;
    self->current = self->count;
    slot->id = id;
    return slot;
}
// NOT exact when read on 29 December 2026: 110 words for 112, 95 differ.
// near miss from lane ad1227-b05 (unreviewed)
