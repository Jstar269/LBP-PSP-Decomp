/* LBPMATCH module=EBOOT.BIN start=0x0896ff0c end=0x08970140 symbol=_ZN12Vec_0896ff0c10insert_auxEP14RcPtr_0896ff0cRKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b03, Antigravity, Gemini 4 Helium), after src/eboot/vector_insert_aux_08a9ab18.cpp; near miss, NOT exact. */
#include "lbp/std_vector.h"

extern "C" void FUN_08970b6c(void *);

struct RcObj_0896ff0c {
    int unk_00;
    unsigned short unk_04;
    unsigned short ref_count;
};

struct RcPtr_0896ff0c {
    RcObj_0896ff0c *p;

    RcPtr_0896ff0c(const RcPtr_0896ff0c &o) : p(o.p)
    {
        if (p)
            ++p->ref_count;
    }

    RcPtr_0896ff0c &operator=(const RcPtr_0896ff0c &o)
    {
        RcObj_0896ff0c *q = o.p;
        if (q)
            ++q->ref_count;
        RcObj_0896ff0c *old = p;
        p = q;
        if (old)
            FUN_08970b6c(old);
        return *this;
    }

    ~RcPtr_0896ff0c()
    {
        if (p)
            FUN_08970b6c(p);
    }
};

extern "C" RcPtr_0896ff0c *FUN_0896fb34(RcPtr_0896ff0c *first, RcPtr_0896ff0c *last, RcPtr_0896ff0c *result, StdAllocator);

struct Copier_0896ff0c {
    static RcPtr_0896ff0c *copy(RcPtr_0896ff0c *first, RcPtr_0896ff0c *last, RcPtr_0896ff0c *result, StdAllocator alloc)
    {
        return FUN_0896fb34(first, last, result, alloc);
    }
};

struct Vec_0896ff0c : ObjectVector<RcPtr_0896ff0c, Copier_0896ff0c> {
    void insert_aux(RcPtr_0896ff0c *position, const RcPtr_0896ff0c &value);
};

void Vec_0896ff0c::insert_aux(RcPtr_0896ff0c *position, const RcPtr_0896ff0c &value)
{
    if (this->finish != this->end_of_storage) {
        this->construct(this->finish, *(this->finish - 1));
        ++this->finish;
        RcPtr_0896ff0c value_copy = value;
        copy_backward(VectorIterator<RcPtr_0896ff0c>(position), VectorIterator<RcPtr_0896ff0c>(this->finish - 2), VectorIterator<RcPtr_0896ff0c>(this->finish - 1));
        *position = value_copy;
    } else {
        const unsigned old_size = this->size();
        if (old_size == this->max_size())
            FUN_08b886b0(DAT_08bb1740);
        const unsigned len = this->doubled(old_size);
        RcPtr_0896ff0c *new_start = this->allocate(len);
        RcPtr_0896ff0c *new_finish = Copier_0896ff0c::copy(this->start, position, new_start, StdAllocator());
        this->construct(new_finish, value);
        ++new_finish;
        new_finish = Copier_0896ff0c::copy(position, this->finish, new_finish, StdAllocator());
        destroy(VectorIterator<RcPtr_0896ff0c>(this->start), VectorIterator<RcPtr_0896ff0c>(this->finish));
        this->deallocate(this->start);
        this->start = new_start;
        this->finish = new_finish;
        this->end_of_storage = new_start + len;
    }
}
// near miss from lane ad1227-b03 (unreviewed)
