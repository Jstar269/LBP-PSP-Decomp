/* LBPMATCH module=EBOOT.BIN start=0x088cf648 end=0x088cf6e4 symbol=FUN_088cf648 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); exact match verified; names and types await human review. */

#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" int FUN_088f514c(void *, void *);
extern "C" void FUN_088f7df8(Page_088f7950 *);
extern "C" void FUN_088ea50c(void *, SelectionSlot *, int);
extern "C" void FUN_088e1a18(Dat08beed8c *);

extern "C" void FUN_088cf648(void)
{
    if (FUN_088f514c(DAT_08beee0c, (void *)FUN_088cf648) == 0) {
        FUN_088f7df8(FUN_088d7f9c());
        FUN_088ea50c(DAT_08beee0c, DAT_08beed14->current_slot(), 10);
        FUN_088e1a18(DAT_08beed8c);
    }
}
