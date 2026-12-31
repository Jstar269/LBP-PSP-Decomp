/* LBPMATCH module=EBOOT.BIN start=0x0894ad08 end=0x0894af10 symbol=_ZN10ByteVector14_M_fill_insertE14VectorIteratorIhEjRKh lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

extern "C" void *FUN_08b9eb88(void *to, int value, unsigned size);   /* memset */

typedef VectorIterator<unsigned char> ByteIterator;

/* std::vector<unsigned char>. Its _M_fill_insert (libstdc++, GCC 4.0) is PodVector's but for one fill, which the
   library does with memset where the elements are bytes. */
struct ByteVector : PodVector<unsigned char> {
    void _M_fill_insert(ByteIterator position, unsigned n, const unsigned char &value);
};

void ByteVector::_M_fill_insert(ByteIterator position, unsigned n, const unsigned char &value)
{
    if (n != 0) {
        if (unsigned(end_of_storage - finish) >= n) {
            unsigned char value_copy = value;
            const unsigned elems_after = ByteIterator(finish) - position;
            ByteIterator old_finish(finish);
            if (elems_after > n) {
                copy(finish - n, finish, finish);
                finish += n;
                copy_backward(position, old_finish - n, old_finish);
                fill(position, position + n, value_copy);
            } else {
                FUN_08b9eb88(finish, value_copy, n - elems_after);
                finish += n - elems_after;
                copy(position.at, old_finish.at, finish);
                finish += elems_after;
                fill(position, old_finish, value_copy);
            }
        } else {
            const unsigned old_size = size();
            if (max_size() - old_size < n)
                FUN_08b886b0(DAT_08bac178);
            unsigned len = old_size + larger(old_size, n);
            if (len < old_size)
                len = max_size();
            unsigned char *new_start = allocate(len);
            unsigned char *new_finish = copy(start, position.at, new_start);
            fill_n(new_finish, n, value);
            new_finish += n;
            new_finish = copy(position.at, finish, new_finish);
            deallocate(start);
            start = new_start;
            finish = new_finish;
            end_of_storage = new_start + len;
        }
    }
}
