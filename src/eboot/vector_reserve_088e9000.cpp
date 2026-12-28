/* LBPMATCH module=EBOOT.BIN start=0x088e9000 end=0x088e90cc symbol=_ZN9PodVectorIjE7reserveEj lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::vector<T>::reserve for a 4-byte POD (libstdc++, GCC 4.0). */
#include "lbp/std_vector.h"

template void PodVector<unsigned>::reserve(unsigned);
