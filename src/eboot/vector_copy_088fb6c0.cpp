/* LBPMATCH module=EBOOT.BIN start=0x088fb6c0 end=0x088fb778 symbol=_ZN21HandleVector_088fb6c0C1ERKS_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

struct Handle_088fb6c0 {
    int value;
    Handle_088fb6c0(const Handle_088fb6c0 &from) : value(from.value) {}
};
typedef VectorIterator<const Handle_088fb6c0> HandleIterator;

/* std::__uninitialized_copy_aux: copies element by element. */
inline Handle_088fb6c0 *copyEach_088fb6c0(HandleIterator first, HandleIterator last, Handle_088fb6c0 *result)
{
    Handle_088fb6c0 *to = result;
    for (; first != last; ++first, ++to)
        VectorStorage<Handle_088fb6c0>::construct(&*to, *first);
    return to;
}

inline Handle_088fb6c0 *copy_088fb6c0(HandleIterator first, HandleIterator last, Handle_088fb6c0 *result)
{
    return copyEach_088fb6c0(first, last, result);
}

struct HandleVector_088fb6c0 : VectorStorage<Handle_088fb6c0> {
    HandleIterator begin() const { return HandleIterator(start); }
    HandleIterator end() const { return HandleIterator(finish); }
    HandleVector_088fb6c0(const HandleVector_088fb6c0 &from);
};

HandleVector_088fb6c0::HandleVector_088fb6c0(const HandleVector_088fb6c0 &from)
{
    unsigned count = from.size();
    start = 0;
    finish = 0;
    end_of_storage = 0;
    start = allocate(count);
    finish = start;
    end_of_storage = start + count;
    finish = copy_088fb6c0(from.begin(), from.end(), start);
}
