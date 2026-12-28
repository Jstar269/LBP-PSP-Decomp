/* LBPMATCH module=EBOOT.BIN start=0x0896fd6c end=0x0896fe94 symbol=_ZN12ObjectVectorI13Elem_0896fd6c15Copier_0896fd6cE7reserveEj lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::vector<T>::reserve for a reference-counted pointer (libstdc++, GCC 4.0). */
#include "lbp/std_vector.h"

struct Shared_0896fd6c {
    unsigned unk_00;
    unsigned short unk_04;
    unsigned short refs;
};

extern "C" void FUN_08970b6c(Shared_0896fd6c *);   /* drops one reference */

struct Elem_0896fd6c {
    Shared_0896fd6c *shared;

    Elem_0896fd6c(const Elem_0896fd6c &other) : shared(other.shared)
    {
        if (shared)
            ++shared->refs;
    }
    ~Elem_0896fd6c()
    {
        if (shared)
            FUN_08970b6c(shared);
    }
};

struct Copier_0896fd6c;

template void ObjectVector<Elem_0896fd6c, Copier_0896fd6c>::reserve(unsigned);
