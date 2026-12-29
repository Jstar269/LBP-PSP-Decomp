/* LBPMATCH module=EBOOT.BIN start=0x0889e908 end=0x0889eb88 symbol=_ZN12Vec_0889e90811fill_insertEP13Elem_0889e908jRKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); near miss, NOT exact (676/640 bytes under gcc404xs-Os, 640/640 under gcc410-Os with out-of-line helpers); names and types await human review. */
#include "lbp/std_vector.h"

struct Elem_0889e908;
extern "C" Elem_0889e908 *FUN_0889d374(Elem_0889e908 *first, Elem_0889e908 *last, Elem_0889e908 *dest, StdAllocator);

struct Elem_0889e908 {
    unsigned val;
    ~Elem_0889e908() {}
};

struct Vec_0889e908 : VectorStorage<Elem_0889e908> {
    static inline Elem_0889e908 *copy_inline(Elem_0889e908 *first, Elem_0889e908 *last, Elem_0889e908 *result)
    {
        for (; first != last; ++first, ++result)
            construct(result, *first);
        return result;
    }

    static inline Elem_0889e908 *copy_backward(Elem_0889e908 *first, Elem_0889e908 *last, Elem_0889e908 *result)
    {
        for (int n = last - first; n > 0; --n)
            *--result = *--last;
        return result;
    }

    static inline void fill(Elem_0889e908 *first, Elem_0889e908 *last, const Elem_0889e908 &value)
    {
        for (; first != last; ++first)
            *first = value;
    }

    static inline void fill_n(Elem_0889e908 *first, unsigned n, const Elem_0889e908 &value)
    {
        for (; n > 0; --n, ++first)
            construct(first, value);
    }

    static inline void destroy(Elem_0889e908 *first, Elem_0889e908 *last)
    {
        for (; first != last; ++first)
            first->~Elem_0889e908();
    }

    void fill_insert(Elem_0889e908 *position, unsigned n, const Elem_0889e908 &x);
};

void Vec_0889e908::fill_insert(Elem_0889e908 *position, unsigned n, const Elem_0889e908 &x)
{
    if (n != 0) {
        if (unsigned(this->end_of_storage - this->finish) >= n) {
            Elem_0889e908 x_copy = x;
            const unsigned elems_after = this->finish - position;
            Elem_0889e908 *old_finish = this->finish;
            if (elems_after > n) {
                copy_inline(this->finish - n, this->finish, this->finish);
                this->finish += n;
                copy_backward(position, old_finish - n, old_finish);
                fill(position, position + n, x_copy);
            } else {
                fill_n(this->finish, n - elems_after, x_copy);
                this->finish += n - elems_after;
                copy_inline(position, old_finish, this->finish);
                this->finish += elems_after;
                fill(position, old_finish, x_copy);
            }
        } else {
            const unsigned old_size = this->size();
            if (this->max_size() - old_size < n)
                FUN_08b886b0(DAT_08bac178);
            unsigned len = old_size + larger(old_size, n);
            if (len < old_size)
                len = this->max_size();
            Elem_0889e908 *new_start = this->allocate(len);
            Elem_0889e908 *new_finish = FUN_0889d374(this->start, position, new_start, StdAllocator());
            fill_n(new_finish, n, x);
            new_finish += n;
            new_finish = FUN_0889d374(position, this->finish, new_finish, StdAllocator());
            destroy(this->start, this->finish);
            this->deallocate(this->start);
            this->start = new_start;
            this->finish = new_finish;
            this->end_of_storage = new_start + len;
        }
    }
}

// Near miss: 676/640 bytes under gcc404xs-Os; 640/640 bytes under gcc410-Os (but gcc410-Os fails to inline copy_inline and copy_backward, emitting calls to 889ebe4/889eb34).
// Confirmed: element size 4 with null-check placement new and empty destroy loop (L9eb3c); FUN_0889d374 as out-of-line uninitialized_copy_a.
// Untried: VectorIterator<Elem> wrapper matching include/lbp/std_vector.h PodVector::fill_insert, or gcc404xs-O2 / gcc410-O2.
// near miss from lane ad1227-b02 (unreviewed)
