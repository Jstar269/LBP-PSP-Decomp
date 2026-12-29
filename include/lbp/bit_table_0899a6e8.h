#ifndef LBP_BIT_TABLE_0899A6E8_H
#define LBP_BIT_TABLE_0899A6E8_H
/* A stored table of bit sets, sorted by a two-word key. */
#include "lbp/rd4c_uintpair.h"
extern "C" bool FUN_0899a3c4(const Rd4cUIntPair *a, const Rd4cUIntPair *b);    /* a < b */

/* One set: `count` stored bits, and at run time a second set of the same size. */
struct BitRecord {
    Rd4cUIntPair key;
    int bitsOffset;            /* from the start of the record */
    const unsigned char *known;    /* the second set */
    short unk_10;
    unsigned short count;

    BitRecord(unsigned a, unsigned b)
    {
        key.first = a;
        key.second = b;
        bitsOffset = -1;
        unk_10 = -1;
        count = -1;
    }
    static bool test(const unsigned char *set, int index)
    {
        int shift = index % 8;
        return (set[index / 8] >> shift) & 1;
    }
    bool bit(int index) const
    {
        return test(reinterpret_cast<const unsigned char *>(this) + bitsOffset, index);
    }
    bool isKnown(int index) const { return test(known, index); }
    unsigned short byteCount() const { return (count - 1) / 8 + 1; }
};
struct BitTable {
    int unk_00;
    unsigned long count;
    int recordsOffset;         /* from the start of the table */

    BitRecord *begin()
    {
        return reinterpret_cast<BitRecord *>(reinterpret_cast<char *>(this) + recordsOffset);
    }
    BitRecord *record(unsigned short index) { return begin() + index; }
};
/* std::lower_bound. */
inline BitRecord *lowerBound(BitRecord *first, BitRecord *last, const BitRecord &value)
{
    int length = last - first;
    while (length > 0) {
        int half = length >> 1;
        BitRecord *middle = first + half;
        if (FUN_0899a3c4(&middle->key, &value.key)) {
            first = middle + 1;
            length = length - half - 1;
        } else {
            length = half;
        }
    }
    return first;
}
#endif
