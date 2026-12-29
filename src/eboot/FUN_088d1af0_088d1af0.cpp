/* LBPMATCH module=EBOOT.BIN start=0x088d1af0 end=0x088d1b90 symbol=FUN_088d1af0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); exact match verified; names and types await human review. */

#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" int FUN_088f0d64(void *, void *, int);
extern "C" void FUN_088f7950(Page_088f7950 *, int, unsigned int);
extern "C" void FUN_088ea50c(void *, SelectionSlot *, int);

extern "C" void FUN_088d1af0(void)
{
    if (FUN_088f0d64(DAT_08beee0c, (void *)FUN_088d1af0, 0) == 0) {
        Page_088f7950 *u = FUN_088d7f9c();
        FUN_088f7950(u, 0, u->target->to);
        FUN_088ea50c(DAT_08beee0c, DAT_08beed14->current_slot(), 7);
    }
}
