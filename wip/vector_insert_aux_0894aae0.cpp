/* LBPMATCH module=EBOOT.BIN start=0x0894aae0 end=0x0894ac6c symbol=_ZN12ObjectVectorI13Elem_0894aae015Copier_0894aae0E10insert_auxEPS0_RKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
#include "lbp/std_vector.h"

struct Elem_0894aae0 {
    unsigned first, second;
};
struct Copier_0894aae0 {
    static Elem_0894aae0 *copy(Elem_0894aae0 *first, Elem_0894aae0 *last, Elem_0894aae0 *result, StdAllocator);
};

template void ObjectVector<Elem_0894aae0, Copier_0894aae0>::insert_aux(Elem_0894aae0 *, const Elem_0894aae0 &);
// 17 words: s1/s2 swapped between the value and the new start, and lw a0,0(s0) reload after the destroy loop.
// near miss from lane ad1227-m02 (unreviewed)
