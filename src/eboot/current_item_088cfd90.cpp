/* LBPMATCH module=EBOOT.BIN start=0x088cfd90 end=0x088cfe1c symbol=FUN_088cfd90 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_088cff04_088cff04.cpp; exact match verified; names and types await human review. */
#include "lbp/rd4b_ptrlist.h"
struct Slot_088cfd90 { unsigned unk_00[2]; void *item; unsigned unk_0c[7]; };
struct Manager_088cfd90 {
    char unk_00[336];
    Slot_088cfd90 *slots;
    char unk_154[256];
    unsigned short index;
    Slot_088cfd90 *current(int i) { return i == 0xffff ? 0 : &slots[i & 0xffff]; }
};
extern Manager_088cfd90 *DAT_08beed14;
extern PtrListHolder *DAT_08beee0c;
extern "C" int FUN_088e6e54(PtrListHolder *, void (*)());
extern "C" void FUN_088f489c(PtrListHolder *, void *);

extern "C" void FUN_088cfd90()
{
    if (!FUN_088e6e54(DAT_08beee0c, FUN_088cfd90)) {
        Manager_088cfd90 *manager = DAT_08beed14;
        Slot_088cfd90 *slot = manager->current(manager->index);
        if (slot && slot->item)
            FUN_088f489c(DAT_08beee0c, slot->item);
    }
}
