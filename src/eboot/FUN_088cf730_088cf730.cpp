/* LBPMATCH module=EBOOT.BIN start=0x088cf730 end=0x088cf7dc symbol=FUN_088cf730 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); exact match verified; names and types await human review. */

#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" int FUN_088f0d64(void *, void *, int);
extern "C" void FUN_088de4f0(SelectionManager *);
extern "C" void FUN_088dc31c(SelectionManager *);
extern "C" void FUN_088ea50c(void *, SelectionSlot *, int);
extern "C" void FUN_088e1a18(Dat08beed8c *);

extern "C" void FUN_088cf730(void)
{
    if (FUN_088f0d64(DAT_08beee0c, (void *)FUN_088cf730, 1) == 0) {
        FUN_088de4f0(DAT_08beed14);
        FUN_088dc31c(DAT_08beed14);
        FUN_088ea50c(DAT_08beee0c, DAT_08beed14->current_slot(), 10);
        FUN_088e1a18(DAT_08beed8c);
    }
}
