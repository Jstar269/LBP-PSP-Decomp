/* LBPMATCH module=EBOOT.BIN start=0x08982230 end=0x08982298 symbol=FUN_08982230 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/with_handle_08981de0.cpp; exact match verified; names and types await human review. */
#include "lbp/handle_allocator.h"

extern "C" void *FUN_08982230(void *self)
{
    HandleAllocator allocator;
    RefCounted *ref;
    FUN_08974408(&ref, 1000, allocator);
    void *result = FUN_089c7cf4(self, 589, &ref);
    if (ref)
        FUN_08970b6c(ref);
    return result;
}
