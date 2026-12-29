/* LBPMATCH module=EBOOT.BIN start=0x08a1dbf0 end=0x08a1dd1c symbol=FUN_08a1dbf0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
/* std::vector<ResourceSlot>: the members two sources need. */
#include "lbp/resource_slot.h"

extern "C" {
    void FUN_08a9e0cc(void *);   /* operator delete */
    void FUN_08a9e0c4(void *);   /* operator delete[] */
}

inline void operator delete[](void *p) { FUN_08a9e0c4(p); }

/* The iterator as the library has it: built from a reference to the pointer. */
struct SlotIterator {
    ResourceSlot *at;

    explicit SlotIterator(ResourceSlot *const &p) : at(p) {}
    ResourceSlot &operator*() const { return *at; }
    SlotIterator &operator++() { ++at; return *this; }
    int operator-(const SlotIterator &other) const { return at - other.at; }
    bool operator!=(const SlotIterator &other) const { return at != other.at; }
};

struct ResourceVector {
    ResourceSlot *start;
    ResourceSlot *finish;
    ResourceSlot *end_of_storage;

    ~ResourceVector()
    {
        destroy(start, finish);
        if (start)
            FUN_08a9e0cc(start);
    }
    ResourceSlot *begin() { return start; }
    ResourceSlot *end() { return finish; }

    static ResourceSlot *copy(ResourceSlot *first, ResourceSlot *last, ResourceSlot *result)
    {
        for (int n = last - first; n > 0; --n) {
            *result = *first;
            ++first;
            ++result;
        }
        return result;
    }

    static SlotIterator copy(SlotIterator first, SlotIterator last, SlotIterator result)
    {
        return SlotIterator(copy(first.at, last.at, result.at));
    }

    static void destroy(SlotIterator first, SlotIterator last)
    {
        for (; first != last; ++first)
            (*first).~ResourceSlot();
    }

    static void destroy(ResourceSlot *first, ResourceSlot *last)
    {
        for (; first != last; ++first)
            first->~ResourceSlot();
    }
};

/* std::vector<ResourceSlot>::erase(first, last) */
extern "C" ResourceSlot *FUN_08a1dbf0(ResourceVector *self, ResourceSlot *first, ResourceSlot *last)
{
    SlotIterator from(first);
    SlotIterator to(last);
    SlotIterator left(ResourceVector::copy(to, SlotIterator(self->finish), from));
    ResourceVector::destroy(left, SlotIterator(self->finish));
    self->finish = self->finish - (to - from);
    return first;
}
// near miss: 1 word. What differs: the target of one branch: retail skips the reload of a stack slot, ours does not; the instructions are the same.
// Ruled out: three forms of the calls, the iterators in another order, plain pointers.
// near miss from lane ad1227-m11 (unreviewed)
