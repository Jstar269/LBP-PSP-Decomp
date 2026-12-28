/* LBPMATCH module=EBOOT.BIN start=0x08a8832c end=0x08a8850c symbol=FUN_08a8832c lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/assign_resources_08a4ab9c.cpp (lbpclone.py tag c24): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22gb, GPT-6.3 Astra); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

/* Model the manager like the heap singletons. Its load is conditional across releases. */
inline void *&resource_manager()
{
    static void *manager;
    return manager;
}

extern const char DAT_08bc5c5c[39], DAT_08bc91c8[45];

extern "C" void FUN_08a8832c(ResourceSlot *first, ResourceSlot *second, ResourceSlot *, ResourceSlot *fourth)
{
    *first = FUN_08aaab30(resource_manager(), DAT_08bc5c5c);
    *second = FUN_08aaab30(resource_manager(), DAT_08bc5c5c);
    *fourth = FUN_08aaab30(resource_manager(), DAT_08bc91c8);
}
