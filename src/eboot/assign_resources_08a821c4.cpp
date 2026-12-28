/* LBPMATCH module=EBOOT.BIN start=0x08a821c4 end=0x08a823a4 symbol=FUN_08a821c4 lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/assign_resources_08a7717c.cpp (lbpclone.py tag work): addresses substituted; exact match verified; names and types await human review. */
/* Port of src/eboot/assign_resources_08a8d788.cpp; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22gb, GPT-6.3 Astra); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

/* Model the manager like the heap singletons. Its load is conditional across releases. */
inline void *&resource_manager()
{
    static void *manager;
    return manager;
}

extern const char DAT_08bc5c5c[39], DAT_08bc8b20[45];

extern "C" void FUN_08a821c4(ResourceSlot *first, ResourceSlot *second, ResourceSlot *third)
{
    *first = FUN_08aaab30(resource_manager(), DAT_08bc5c5c);
    *second = FUN_08aaab30(resource_manager(), DAT_08bc5c5c);
    *third = FUN_08aaab30(resource_manager(), DAT_08bc8b20);
}
