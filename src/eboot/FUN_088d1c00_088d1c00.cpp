/* LBPMATCH module=EBOOT.BIN start=0x088d1c00 end=0x088d1ca4 symbol=FUN_088d1c00 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); exact match verified; names and types await human review. */

#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" void *DAT_08bedb54;
extern "C" void *DAT_08befcac;
extern "C" bool FUN_08842330(void *);
extern "C" void FUN_0895cce4(void *, int);
extern "C" void FUN_088de3e8(SelectionManager *, unsigned char);
extern "C" void FUN_088f7950(Page_088f7950 *, int, unsigned int);
extern "C" void FUN_088ea50c(void *, SelectionSlot *, int);

extern "C" void FUN_088d1c00(void)
{
    if (!FUN_08842330(DAT_08bedb54)) {
        FUN_0895cce4(DAT_08befcac, 5);
    }
    FUN_088de3e8(DAT_08beed14, 0);
    Page_088f7950 *u = FUN_088d7f9c();
    FUN_088f7950(u, 0, u->target->to);
    FUN_088ea50c(DAT_08beee0c, DAT_08beed14->current_slot(), 3);
}
