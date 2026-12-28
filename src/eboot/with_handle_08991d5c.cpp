/* LBPMATCH module=EBOOT.BIN start=0x08991d5c end=0x08991dc4 symbol=FUN_08991d5c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/with_handle_08981de0.cpp; exact match verified; names and types await human review. */
#include "lbp/handle_allocator.h"

extern "C" void *FUN_08991d5c(void *self)
{
    HandleAllocator allocator;
    RefCounted *ref;
    FUN_08974408(&ref, 1000, allocator);
    void *result = FUN_089c7cf4(self, 573, &ref);
    if (ref)
        FUN_08970b6c(ref);
    return result;
}
