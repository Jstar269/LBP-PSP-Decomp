/* LBPMATCH module=EBOOT.BIN start=0x088cfcec end=0x088cfd90 symbol=FUN_088cfcec lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" int FUN_088e77d0(Screen_088ebf44 *, void (*)());
extern "C" void FUN_088d536c(void *);
extern "C" void FUN_088d7fc4(SelectionManager *);
extern "C" void FUN_088cfcec()
{
    if (!FUN_088e77d0(DAT_08beee0c, FUN_088cfcec)) {
        SelectionManager *manager = DAT_08beed14;
        SelectionSlot *slot = manager->current_slot();
        if (slot && slot->item) {
            FUN_088d536c(slot->item);
            Dat08beed8c *net = DAT_08beed8c;
            SelectionManager *current = DAT_08beed14;
            net->unk_54 = 1;
            FUN_088d7fc4(current);
        }
    }
}
