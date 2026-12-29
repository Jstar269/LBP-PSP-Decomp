#ifndef LBP_VALUE4_08A1D41C_H
#define LBP_VALUE4_08A1D41C_H

/* A list of 36-byte elements with two 4-byte values of a class with its own assignment. */
struct Value4_08a1d41c {
    unsigned value;
    Value4_08a1d41c &operator=(const Value4_08a1d41c &other)
    {
        value = other.value;
        return *this;
    }
};
struct Element_08a1d41c {
    char unk_00[0x18];
    Value4_08a1d41c unk_18;
    Value4_08a1d41c unk_1c;
    char unk_20[4];
};
struct ElementList_08a1d41c {
    char unk_00[0xc];
    Element_08a1d41c *elements;
    char unk_10[0xc];
    int count;
};

#endif
