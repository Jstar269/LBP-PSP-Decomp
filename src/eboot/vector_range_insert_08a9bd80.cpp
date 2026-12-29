/* LBPMATCH module=EBOOT.BIN start=0x08a9bd80 end=0x08a9bf4c symbol=FUN_08a9bd80 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

extern char DAT_08bcac10[];   /* "vector::_M_range_insert" */
extern "C" char *FUN_08a9b92c(char *first, char *last, char *result);   /* std::copy_backward */
extern "C" char *FUN_08a9bc20(char *first, char *last, char *result);   /* std::__uninitialized_copy_a */

/* std::vector<char>::insert(position, first, last) for forward iterators. */
struct CharVector_08a9bd80 : VectorStorage<char> {
    static char *copy(const char *first, const char *last, char *result)
    {
        const int n = last - first;
        FUN_08b9e8cc(result, first, n);
        return result + n;
    }

    void range_insert(char *position, const char *first, const char *last)
    {
        if (first != last) {
            const unsigned n = last - first;
            if (unsigned(end_of_storage - finish) >= n) {
                const unsigned elems_after = finish - position;
                char *old_finish = finish;
                if (elems_after > n) {
                    copy(finish - n, finish, finish);
                    finish += n;
                    FUN_08a9b92c(position, old_finish - n, old_finish);
                    copy(first, last, position);
                } else {
                    const char *middle = first + elems_after;
                    copy(middle, last, finish);
                    finish += n - elems_after;
                    copy(position, old_finish, finish);
                    finish += elems_after;
                    copy(first, middle, position);
                }
            } else {
                const unsigned old_size = size();
                if (max_size() - old_size < n)
                    FUN_08b886b0(DAT_08bcac10);
                unsigned len = old_size + larger(old_size, n);
                if (len < old_size)
                    len = max_size();
                char *new_start = static_cast<char *>(FUN_08a9e838(len));
                char *new_finish = FUN_08a9bc20(start, position, new_start);
                new_finish = copy(first, last, new_finish);
                new_finish = FUN_08a9bc20(position, finish, new_finish);
                deallocate(start);
                start = new_start;
                finish = new_finish;
                end_of_storage = new_start + len;
            }
        }
    }
};

extern "C" void FUN_08a9bd80(CharVector_08a9bd80 *self, char *position, const char *first, const char *last)
{
    self->range_insert(position, first, last);
}
