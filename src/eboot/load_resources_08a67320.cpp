/* LBPMATCH module=EBOOT.BIN start=0x08a67320 end=0x08a6746c symbol=FUN_08a67320 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"
struct Owner_08a67320 {
    char unk_00[604];
    ResourceSlot first, second;
};
extern "C" void FUN_08a6b5c4(Owner_08a67320 *);
extern "C" void FUN_08a718dc(Owner_08a67320 *);
extern char DAT_08bc74d0[];
extern char DAT_08bc74f8[];
inline void *&resource_manager()
{
    static void *manager;
    return manager;
}
extern "C" void FUN_08a67320(Owner_08a67320 *self)
{
    FUN_08a6b5c4(self);
    FUN_08a718dc(self);
    self->first = FUN_08aaab30(resource_manager(), DAT_08bc74d0);
    self->second = FUN_08aaab30(resource_manager(), DAT_08bc74f8);
}
