/* LBPMATCH module=EBOOT.BIN start=0x08a2b9d8 end=0x08a2bac0 symbol=FUN_08a2b9d8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/resource_slot.h"

struct ItemData_08a2b9d8 {
    int unk_00;
    float unk_04, unk_08, unk_0c, unk_10, unk_14, unk_18;
    int unk_1c;
    unsigned char unk_20;

    ItemData_08a2b9d8() {}
    ItemData_08a2b9d8(const ItemData_08a2b9d8 &other)
        : unk_00(other.unk_00), unk_04(other.unk_04), unk_08(other.unk_08), unk_0c(other.unk_0c), unk_10(other.unk_10),
          unk_14(other.unk_14), unk_18(other.unk_18), unk_1c(other.unk_1c), unk_20(other.unk_20)
    {
    }
};
struct Item_08a2b9d8 {
    ResourceSlot resource;
    ItemData_08a2b9d8 data;

    Item_08a2b9d8(const Item_08a2b9d8 &other) : resource(other.resource.ptr)
    {
        data = ItemData_08a2b9d8(other.data);
    }
};
inline void *operator new(unsigned, void *address) throw() { return address; }

struct ItemIterator_08a2b9d8 {
    const Item_08a2b9d8 *current;

    explicit ItemIterator_08a2b9d8(const Item_08a2b9d8 *p) : current(p) {}
    const Item_08a2b9d8 &operator*() const { return *current; }
    ItemIterator_08a2b9d8 &operator++()
    {
        ++current;
        return *this;
    }
};
inline bool operator!=(const ItemIterator_08a2b9d8 &a, const ItemIterator_08a2b9d8 &b) { return a.current != b.current; }

template <class Input>
static inline Item_08a2b9d8 *uninitializedCopy(Input first, Input last, Item_08a2b9d8 *result)
{
    for (; first != last; ++first, ++result)
        new (result) Item_08a2b9d8(*first);
    return result;
}

extern "C" Item_08a2b9d8 *FUN_08a2b9d8(const Item_08a2b9d8 *first, const Item_08a2b9d8 *last, Item_08a2b9d8 *result)
{
    const ItemIterator_08a2b9d8 end(last);
    return uninitializedCopy(ItemIterator_08a2b9d8(first), end, result);
}
// Differs in 78 words (78/58): retail copies the 36-byte item member by member, all loads before all stores, as if the accesses may alias; no plain typed form gave that.
// near miss from lane ad1227-m19 (unreviewed)
