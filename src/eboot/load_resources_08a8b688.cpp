/* LBPMATCH module=EBOOT.BIN start=0x08a8b688 end=0x08a8b7cc symbol=FUN_08a8b688 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"
struct Owner_08a8b688 {
    char unk_00[188];
    ResourceSlot first, second;
};
extern "C" void FUN_08a8a3b0(Owner_08a8b688 *);
extern char DAT_08bc9594[];
extern char DAT_08bc95c0[];
inline void *&resource_manager()
{
    static void *manager;
    return manager;
}
extern "C" void FUN_08a8b688(Owner_08a8b688 *self)
{
    FUN_08a8a3b0(self);
    self->first = FUN_08aaab30(resource_manager(), DAT_08bc9594);
    self->second = FUN_08aaab30(resource_manager(), DAT_08bc95c0);
}
