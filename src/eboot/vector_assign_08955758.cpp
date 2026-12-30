/* LBPMATCH module=EBOOT.BIN start=0x08955758 end=0x08955890 symbol=FUN_08955758 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/group_part_08955890.h"

/* std::vector<unsigned>::operator= (libstdc++, GCC 4.0). */
inline Fixups_08955890 &Fixups_08955890::assign(const Fixups_08955890 &other)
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

extern "C" Fixups_08955890 &FUN_08955758(Fixups_08955890 *self, const Fixups_08955890 &other)
{
    return self->assign(other);
}
