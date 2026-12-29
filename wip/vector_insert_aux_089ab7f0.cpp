/* LBPMATCH module=EBOOT.BIN start=0x089ab7f0 end=0x089abb34 symbol=_ZN12Vec_089ab7f010insert_auxEP13Elem_089ab7f0RKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b03, Antigravity, Gemini 4 Helium), after src/eboot/vector_insert_aux_0896ff0c.cpp; near miss, NOT exact. */
#include "lbp/std_vector.h"
#include "lbp/resource_slot.h"

struct Elem_089ab7f0 {
    SlotResource *res;
    int unk_04;
    int unk_08;

    Elem_089ab7f0(const Elem_089ab7f0 &o) : res(o.res)
    {
        if (res)
            res->retain();
        unk_08 = o.unk_08;
        unk_04 = o.unk_04;
    }

    Elem_089ab7f0 &operator=(const Elem_089ab7f0 &o)
    {
        SlotResource *q = o.res;
        if (q)
            q->retain();
        SlotResource *old = res;
        res = q;
        if (old)
            FUN_088050b8(old);
        unk_08 = o.unk_08;
        unk_04 = o.unk_04;
        return *this;
    }

    ~Elem_089ab7f0()
    {
        if (res)
            FUN_088050b8(res);
    }
};

extern "C" Elem_089ab7f0 *FUN_089ab74c(Elem_089ab7f0 *first, Elem_089ab7f0 *last, Elem_089ab7f0 *result, StdAllocator);

struct Copier_089ab7f0 {
    static Elem_089ab7f0 *copy(Elem_089ab7f0 *first, Elem_089ab7f0 *last, Elem_089ab7f0 *result, StdAllocator alloc)
    {
        return FUN_089ab74c(first, last, result, alloc);
    }
};

struct Vec_089ab7f0 : ObjectVector<Elem_089ab7f0, Copier_089ab7f0> {
    void insert_aux(Elem_089ab7f0 *position, const Elem_089ab7f0 &value);
};

void Vec_089ab7f0::insert_aux(Elem_089ab7f0 *position, const Elem_089ab7f0 &value)
{
    if (this->finish != this->end_of_storage) {
        this->construct(this->finish, *(this->finish - 1));
        ++this->finish;
        Elem_089ab7f0 value_copy = value;
        copy_backward(VectorIterator<Elem_089ab7f0>(position), VectorIterator<Elem_089ab7f0>(this->finish - 2), VectorIterator<Elem_089ab7f0>(this->finish - 1));
        *position = value_copy;
    } else {
        const unsigned old_size = this->size();
        if (old_size == this->max_size())
            FUN_08b886b0(DAT_08bb1740);
        const unsigned len = this->doubled(old_size);
        Elem_089ab7f0 *new_start = this->allocate(len);
        Elem_089ab7f0 *new_finish = Copier_089ab7f0::copy(this->start, position, new_start, StdAllocator());
        this->construct(new_finish, value);
        ++new_finish;
        new_finish = Copier_089ab7f0::copy(position, this->finish, new_finish, StdAllocator());
        destroy(VectorIterator<Elem_089ab7f0>(this->start), VectorIterator<Elem_089ab7f0>(this->finish));
        this->deallocate(this->start);
        this->start = new_start;
        this->finish = new_finish;
        this->end_of_storage = new_start + len;
    }
}
// near miss from lane ad1227-b03 (unreviewed)
