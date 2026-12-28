/* LBPMATCH module=EBOOT.BIN start=0x089c7fd8 end=0x089c8040 symbol=FUN_089c7fd8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/with_handle_08981de0.cpp; exact match verified; names and types await human review. */
#include "lbp/rd2a_refobj.h"

struct Allocator_089c7fd8 {};
extern "C" void FUN_089c2708(RefCounted **, int, const Allocator_089c7fd8 &);
extern "C" void *FUN_089c7cf4(void *, int, RefCounted **);
extern "C" void FUN_08970b6c(RefCounted *);

extern "C" void *FUN_089c7fd8(void *self)
{
    Allocator_089c7fd8 allocator;
    RefCounted *ref;
    FUN_089c2708(&ref, 29018, allocator);
    void *result = FUN_089c7cf4(self, 597, &ref);
    if (ref)
        FUN_08970b6c(ref);
    return result;
}
