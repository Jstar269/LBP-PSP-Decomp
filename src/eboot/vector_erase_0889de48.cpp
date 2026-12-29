/* LBPMATCH module=EBOOT.BIN start=0x0889de48 end=0x0889df18 symbol=FUN_0889de48 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

struct Item_0889de48 {
    int unk_00[6];

    Item_0889de48 &operator=(const Item_0889de48 &other);
    ~Item_0889de48();
};

extern "C" void FUN_08a9c5b0(Item_0889de48 *to, const Item_0889de48 &from);
extern "C" void FUN_08a9bff8(Item_0889de48 *item);

inline Item_0889de48 &Item_0889de48::operator=(const Item_0889de48 &other)
{
    FUN_08a9c5b0(this, other);
    return *this;
}
inline Item_0889de48::~Item_0889de48() { FUN_08a9bff8(this); }

struct Iterator_0889de48 {
    Item_0889de48 *at;
    explicit Iterator_0889de48(Item_0889de48 *const &p) : at(p) {}
    Item_0889de48 &operator*() const { return *at; }
    Iterator_0889de48 &operator++() { ++at; return *this; }
    Item_0889de48 *const &base() const { return at; }
    int operator-(const Iterator_0889de48 &other) const { return at - other.at; }
};

inline Item_0889de48 *copyItems(Item_0889de48 *first, Item_0889de48 *last, Item_0889de48 *result)
{
    for (int n = last - first; n > 0; --n) {
        *result = *first;
        ++first;
        ++result;
    }
    return result;
}

inline Iterator_0889de48 copyRange(Iterator_0889de48 first, Iterator_0889de48 last, Iterator_0889de48 result)
{
    return Iterator_0889de48(copyItems(first.base(), last.base(), result.base()));
}

inline void destroyItems(Iterator_0889de48 first, Iterator_0889de48 last)
{
    for (; first.base() != last.base(); ++first)
        (*first).~Item_0889de48();
}

/* std::vector<Item>::erase(first, last). */
extern "C" Iterator_0889de48 FUN_0889de48(VectorStorage<Item_0889de48> *self, Iterator_0889de48 first, Iterator_0889de48 last)
{
    Iterator_0889de48 end(copyRange(last, Iterator_0889de48(self->finish), first));
    destroyItems(end, Iterator_0889de48(self->finish));
    self->finish = self->finish - (last - first);
    return first;
}
