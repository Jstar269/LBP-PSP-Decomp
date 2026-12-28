/* LBPMATCH module=EBOOT.BIN start=0x08a9bc60 end=0x08a9bd80 symbol=_ZN12CalledVectorIh15Copier_08a9bc60E10insert_auxEPhRKh lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. std::vector<T>::_M_insert_aux (libstdc++, GCC 4.0). */
#include "lbp/std_vector.h"

extern "C" {
    unsigned char *FUN_08a9bc20(unsigned char *first, unsigned char *last, unsigned char *result);   /* std::uninitialized_copy */
    unsigned char *FUN_08a9b92c(unsigned char *first, unsigned char *last, unsigned char *result);   /* std::copy_backward */
}

struct Copier_08a9bc60 {
    static unsigned char *copy(unsigned char *first, unsigned char *last, unsigned char *result) { return FUN_08a9bc20(first, last, result); }
    static unsigned char *copy_backward(unsigned char *first, unsigned char *last, unsigned char *result) { return FUN_08a9b92c(first, last, result); }
};

template void CalledVector<unsigned char, Copier_08a9bc60>::insert_aux(unsigned char *, const unsigned char &);
