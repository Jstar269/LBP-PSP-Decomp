/* LBPMATCH module=EBOOT.BIN start=0x08955758 end=0x08955890 symbol=FUN_08955758 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

/* std::vector<unsigned>::operator= (libstdc++, GCC 4.0). */
struct WordVector_08955758 : PodVector<unsigned> {
    typedef VectorIterator<unsigned> Iterator;

    Iterator begin() const { return Iterator(start); }
    Iterator end() const { return Iterator(finish); }

    static Iterator copy_range(Iterator first, Iterator last, Iterator result)
    {
        return Iterator(copy(first.at, last.at, result.at));
    }
    static unsigned *allocate_and_copy(unsigned length, Iterator first, Iterator last)
    {
        unsigned *made = allocate(length);
        copy(first.at, last.at, made);
        return made;
    }

    WordVector_08955758 &assign(const WordVector_08955758 &other)
    {
        if (&other != this) {
            const unsigned length = other.size();
            if (length > capacity()) {
                unsigned *made = allocate_and_copy(length, other.begin(), other.end());
                deallocate(start);
                start = made;
                end_of_storage = start + length;
            } else if (size() >= length)
                copy_range(other.begin(), other.end(), begin());
            else {
                copy(other.start, other.start + size(), start);
                copy(other.start + size(), other.finish, finish);
            }
            finish = start + length;
        }
        return *this;
    }
};

extern "C" WordVector_08955758 &FUN_08955758(WordVector_08955758 *self, const WordVector_08955758 &other)
{
    return self->assign(other);
}
