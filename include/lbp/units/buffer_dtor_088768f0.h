#ifndef LBP_UNITS_BUFFER_DTOR_088768F0_H
#define LBP_UNITS_BUFFER_DTOR_088768F0_H
/* The destructor of the 52-byte buffer that 0x08876c60 constructs; the compiler writes it out for a whole object (0x08876cf8)
   and with the call of operator delete (0x088768f0). */
#include "lbp/owning_list.h"
#include "lbp/root_0894a260.h"

struct Counted_08bb0638 : RootB_0894a260 {
    int references;

    virtual ~Counted_08bb0638() {}
};

struct Buffer_08876c60 : Counted_08bb0638 {
    int unk_08;
    bool unk_0c;
    OwningList<DeleteRef, SystemHeapNodes> unk_10;
    unsigned unk_18;
    int unk_1c;
    unsigned unk_20;
    bool unk_24;
    unsigned char unk_25;
    int unk_28;
    int unk_2c;
    DeleteRef unk_30;

    virtual ~Buffer_08876c60();
    virtual void v2();
    virtual void v3(unsigned count);
    virtual void v4();
    virtual void v5();
};

/* 0x088768f0 */
/* 0x08876cf8 */
Buffer_08876c60::~Buffer_08876c60()
{
    unk_10.clear();
}

#endif
