/* LBPMATCH module=EBOOT.BIN start=0x08a9ab18 end=0x08a9ac50 symbol=_ZN12Vec_08a9ab1810insert_auxEPjRKj lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/vector_insert_aux_0889aba0.cpp; exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

extern "C" {
    unsigned *FUN_08a9a8e8(unsigned *first, unsigned *last, unsigned *result);
    unsigned *FUN_08a9a924(unsigned *first, unsigned *last, unsigned *result);
}

struct Vec_08a9ab18 : VectorStorage<unsigned> {
    void insert_aux(unsigned *position, const unsigned &value);
};

void Vec_08a9ab18::insert_aux(unsigned *position, const unsigned &value)
{
    if (this->finish != this->end_of_storage) {
        unsigned *end = this->finish;
        unsigned *last = end - 1;
        this->construct(end, *last);
        this->finish = end + 1;
        unsigned value_copy = value;
        FUN_08a9a8e8(position, last, end);
        *position = value_copy;
    } else {
        const unsigned old_size = this->size();
        if (old_size == this->max_size())
            FUN_08b886b0(DAT_08bb1740);
        const unsigned len = this->doubled(old_size);
        unsigned *new_start = this->allocate(len);
        unsigned *new_finish = FUN_08a9a924(this->start, position, new_start);
        this->construct(new_finish, value);
        ++new_finish;
        new_finish = FUN_08a9a924(position, this->finish, new_finish);
        this->deallocate(this->start);
        this->start = new_start;
        this->finish = new_finish;
        this->end_of_storage = new_start + len;
    }
}
