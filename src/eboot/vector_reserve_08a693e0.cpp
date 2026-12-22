/* LBPMATCH module=EBOOT.BIN start=0x08a693e0 end=0x08a694e4 symbol=_ZN9PodVectorIjE7reserveEj lang=c++ cc=gcc404xs-O2 */
/* Hand-written reconstruction from the disassembly; exact match verified; names and types await human review. std::vector<T>::reserve for a 4-byte POD (libstdc++, GCC 4.0). */
#include "lbp/std_vector.h"

template void PodVector<unsigned>::reserve(unsigned);
