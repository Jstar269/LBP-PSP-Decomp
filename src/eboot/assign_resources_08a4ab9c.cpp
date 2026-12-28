/* LBPMATCH module=EBOOT.BIN start=0x08a4ab9c end=0x08a4ad7c symbol=FUN_08a4ab9c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22gb, GPT-6.3 Astra); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

/* Model the manager like the heap singletons. Its load is conditional across releases. */
inline void *&resource_manager()
{
    static void *manager;
    return manager;
}

extern const char DAT_08bc5c5c[39], DAT_08bc5c84[45];

extern "C" void FUN_08a4ab9c(ResourceSlot *first, ResourceSlot *second, ResourceSlot *, ResourceSlot *fourth)
{
    *first = FUN_08aaab30(resource_manager(), DAT_08bc5c5c);
    *second = FUN_08aaab30(resource_manager(), DAT_08bc5c5c);
    *fourth = FUN_08aaab30(resource_manager(), DAT_08bc5c84);
}
