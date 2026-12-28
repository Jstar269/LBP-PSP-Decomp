/* LBPMATCH module=EBOOT.BIN start=0x08981de0 end=0x08981e48 symbol=FUN_08981de0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, GPT-6.3 Astra), exact match verified, names and types await human review. */
#include "lbp/rd2a_refobj.h"

struct Allocator_08981de0 {};
extern "C" void FUN_08974408(RefCounted **, int, const Allocator_08981de0 &);
extern "C" void *FUN_089c7cf4(void *, int, RefCounted **);
extern "C" void FUN_08970b6c(RefCounted *);

extern "C" void *FUN_08981de0(void *self)
{
    Allocator_08981de0 allocator;
    RefCounted *ref;
    FUN_08974408(&ref, 1000, allocator);
    void *result = FUN_089c7cf4(self, 237, &ref);
    if (ref)
        FUN_08970b6c(ref);
    return result;
}
