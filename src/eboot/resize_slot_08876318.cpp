/* LBPMATCH module=EBOOT.BIN start=0x08876318 end=0x08876484 symbol=FUN_08876318 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ub, Gemini 4 Neon, revised by Codex), after src/eboot/map_index_0889264c.cpp; exact match verified; names and types await human review. */
#include "lbp/locked_delete_ref.h"

struct Ref_08876318 {
    LockedDeleteRef *ptr;

    Ref_08876318() {}
    ~Ref_08876318() { releaseLockedRef(ptr); }

    void reset()
    {
        LockedDeleteRef *old = ptr;
        ptr = 0;
        releaseLockedRef(old);
    }

    Ref_08876318 &operator=(const Ref_08876318 &other)
    {
        LockedDeleteRef *p = other.ptr;
        if (p) {
            FUN_08ad3088(&DAT_08bef8f4);
            ++p->refs;
            FUN_08ad2810(&DAT_08bef8f4);
        }
        LockedDeleteRef *old = ptr;
        ptr = p;
        releaseLockedRef(old);
        return *this;
    }
};

struct Obj_08876318 {
    char pad_00[0x1c];
    int pos_1c;
    unsigned count_20;
    bool empty_24;
    unsigned char flag_25;
    char pad_26[0x0a];
    Ref_08876318 slot_30;
};

extern "C" void FUN_08875e88(Ref_08876318 *out, Obj_08876318 *self, unsigned n);

extern "C" void FUN_08876318(Obj_08876318 *self, unsigned count)
{
    self->slot_30.reset();
    bool empty = (count == 0);
    self->empty_24 = empty;
    self->count_20 = count;
    if (!empty) {
        Ref_08876318 tmp;
        FUN_08875e88(&tmp, self, count + (self->flag_25 ? 1u : 0u));
        self->slot_30 = tmp;
    }
    self->pos_1c = 0;
}
