/* LBPMATCH module=EBOOT.BIN start=0x0889e574 end=0x0889e6e4 symbol=_ZN12ObjectVectorI13Elem_0889e57415Copier_0889e574E10insert_auxEPS0_RKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
#include "lbp/std_vector.h"

struct Elem_0889e574 {
    unsigned value;
    Elem_0889e574(const Elem_0889e574 &other) : value(other.value) {}
};
struct Copier_0889e574 {
    static Elem_0889e574 *copy(Elem_0889e574 *first, Elem_0889e574 *last, Elem_0889e574 *result, StdAllocator);
};

template void ObjectVector<Elem_0889e574, Copier_0889e574>::insert_aux(Elem_0889e574 *, const Elem_0889e574 &);
// About 72 words: shift-loop counter register and the reload of start after the destroy loop.
// The shared ObjectVector template in include/lbp/std_vector.h was not edited.
// near miss from lane ad1227-m02 (unreviewed)
