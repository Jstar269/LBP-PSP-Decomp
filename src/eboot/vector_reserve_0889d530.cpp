/* LBPMATCH module=EBOOT.BIN start=0x0889d530 end=0x0889d634 symbol=_ZN12ObjectVectorI13Elem_0889d53015Copier_0889d530E7reserveEj lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::vector<T>::reserve for a class element (libstdc++, GCC 4.0). */
#include "lbp/std_vector.h"

struct Elem_0889d530 {
    unsigned value;
    Elem_0889d530(const Elem_0889d530 &other) : value(other.value) {}
};

struct Copier_0889d530;

template void ObjectVector<Elem_0889d530, Copier_0889d530>::reserve(unsigned);
