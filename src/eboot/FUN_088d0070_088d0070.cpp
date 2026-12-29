/* LBPMATCH module=EBOOT.BIN start=0x088d0070 end=0x088d0150 symbol=FUN_088d0070 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); exact match verified; names and types await human review. */

#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" void FUN_088f73dc(Page_088f7950 *);
extern "C" void FUN_088e4cd4(Dat08beed8c *, void *, int);
extern "C" void FUN_088e4de0(Dat08beed8c *, void *, int);

extern "C" void FUN_088d0070(void)
{
    FUN_088f73dc(FUN_088d7f9c());
    if (FUN_088dc4b4(DAT_08beed14)->kind == 1) {
        FUN_088e4cd4(DAT_08beed8c, DAT_08beed14->current(), 1);
    } else {
        FUN_088e4de0(DAT_08beed8c, DAT_08beed14->current(), 1);
    }
}
