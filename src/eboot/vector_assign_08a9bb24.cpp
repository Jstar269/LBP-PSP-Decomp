/* LBPMATCH module=EBOOT.BIN start=0x08a9bb24 end=0x08a9bc20 symbol=_ZN19CharVector_08a9bb24aSERKS_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

/* std::vector<char>::operator=. */
struct CharVector_08a9bb24 : VectorStorage<char> {
    CharVector_08a9bb24 &operator=(const CharVector_08a9bb24 &other);
};
extern "C" {
    char *FUN_08a9ba90(CharVector_08a9bb24 *self, unsigned size, char *first, char *last);     /* _M_allocate_and_copy */
    char *FUN_08a9bae4(char *first, char *last, char *result);                                 /* std::copy */
    void *memmove(void *to, const void *from, unsigned size);
}
void operator delete(void *);

CharVector_08a9bb24 &CharVector_08a9bb24::operator=(const CharVector_08a9bb24 &other)
{
    if (&other != this) {
        const unsigned length = other.size();
        if (length > capacity()) {
            char *copied = FUN_08a9ba90(this, length, other.start, other.finish);
            if (start)
                operator delete(start);
            start = copied;
            end_of_storage = start + length;
        } else if (size() >= length) {
            FUN_08a9bae4(other.start, other.finish, start);
        } else {
            memmove(start, other.start, size());
            memmove(finish, other.start + size(), other.finish - (other.start + size()));
        }
        finish = start + length;
    }
    return *this;
}
