/* LBPMATCH module=EBOOT.BIN start=0x088cfcec end=0x088cfd90 symbol=FUN_088cfcec lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/rd4b_ptrlist.h"
struct Slot_088cfcec { unsigned unk_00[2]; void *item; unsigned unk_0c[7]; };
struct Manager_088cfcec {
    char unk_00[336];
    Slot_088cfcec *slots;
    char unk_154[256];
    unsigned short index;
    Slot_088cfcec *current(int i) { return i == 0xffff ? 0 : &slots[i & 0xffff]; }
};
struct Screen_088cfcec { char unk_00[84]; char done; };
extern Manager_088cfcec *DAT_08beed14;
extern Screen_088cfcec *DAT_08beed8c;
extern PtrListHolder *DAT_08beee0c;
extern "C" int FUN_088e77d0(PtrListHolder *, void (*)());
extern "C" void FUN_088d536c(void *);
extern "C" void FUN_088d7fc4(Manager_088cfcec *);
extern "C" void FUN_088cfcec()
{
    if (!FUN_088e77d0(DAT_08beee0c, FUN_088cfcec)) {
        Manager_088cfcec *manager = DAT_08beed14;
        Slot_088cfcec *slot = manager->current(manager->index);
        if (slot && slot->item) {
            FUN_088d536c(slot->item);
            Screen_088cfcec *screen = DAT_08beed8c;
            Manager_088cfcec *current = DAT_08beed14;
            screen->done = 1;
            FUN_088d7fc4(current);
        }
    }
}
