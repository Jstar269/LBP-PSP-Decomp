/* LBPMATCH module=EBOOT.BIN start=0x0889e094 end=0x0889e278 symbol=_ZN19TextVector_0889e09410insert_auxEP4TextRKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/std_vector.h"
#include "lbp/text_concat.h"

extern "C" Text *FUN_0889dca4(Text *first, Text *last, Text *dest, StdAllocator);   /* std::__uninitialized_copy_aux */

/* std::vector<Text>. ObjectVector::insert_aux() of std_vector.h writes the first arm with iterators, which is another text. */
struct TextVector_0889e094 : VectorStorage<Text> {
    static inline Text *copy_backward(Text *first, Text *last, Text *result)
    {
        for (int n = last - first; n > 0; --n)
            *--result = *--last;
        return result;
    }

    static inline void destroy(Text *first, Text *last)
    {
        for (; first != last; ++first)
            first->~Text();
    }

    void insert_aux(Text *position, const Text &value);
};

void TextVector_0889e094::insert_aux(Text *position, const Text &value)
{
    if (this->finish != this->end_of_storage) {
        this->construct(this->finish, *(this->finish - 1));
        ++this->finish;
        Text value_copy = value;
        copy_backward(position, this->finish - 2, this->finish - 1);
        *position = value_copy;
    } else {
        const unsigned old_size = this->size();
        if (old_size == this->max_size())
            FUN_08b886b0(DAT_08bb1740);
        const unsigned len = this->doubled(old_size);
        Text *new_start = this->allocate(len);
        Text *new_finish = FUN_0889dca4(this->start, position, new_start, StdAllocator());
        this->construct(new_finish, value);
        ++new_finish;
        new_finish = FUN_0889dca4(position, this->finish, new_finish, StdAllocator());
        Text *end = this->finish;
        Text *cur = this->start;
        destroy(cur, end);
        this->deallocate(this->start);
        this->start = new_start;
        this->finish = new_finish;
        this->end_of_storage = new_start + len;
    }
}
