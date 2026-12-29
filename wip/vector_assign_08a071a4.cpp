/* LBPMATCH module=EBOOT.BIN start=0x08a071a4 end=0x08a072f4 symbol=FUN_08a071a4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
#include "lbp/std_vector.h"

/* std::vector<T *>::operator= */
struct WordVector_08a071a4 : PodVector<int> {
    static int *copy(const int *first, const int *last, int *result)
    {
        FUN_08b9e8cc(result, first, sizeof(int) * (last - first));
        return result + (last - first);
    }

    static int *allocateCopy(unsigned n, const int *first, const int *last)
    {
        int *made = allocate(n);
        copy(first, last, made);
        return made;
    }

};

extern "C" WordVector_08a071a4 &FUN_08a071a4(WordVector_08a071a4 *self, const WordVector_08a071a4 &other)
{
    if (&other != self) {
        const int *first = other.start;
        const int *last = other.finish;
        const unsigned length = last - first;
        if (length > self->capacity()) {
            int *made = WordVector_08a071a4::allocateCopy(length, first, last);
            WordVector_08a071a4::deallocate(self->start);
            self->start = made;
            self->end_of_storage = made + length;
        } else if (self->size() >= length) {
            WordVector_08a071a4::copy(first, last, self->start);
        } else {
            WordVector_08a071a4::copy(first, first + self->size(), self->start);
            WordVector_08a071a4::copy(other.start + self->size(), other.finish, self->finish);
        }
        self->finish = self->start + length;
    }
    return *self;
}
// near miss: 5 words. What differs: the new block: retail keeps the start in s1 and stores it last, ours loads it back from the vector.
// Ruled out: three orders of the stores, finish in each arm or once, both forms of the size test.
// near miss from lane ad1227-m11 (unreviewed)
