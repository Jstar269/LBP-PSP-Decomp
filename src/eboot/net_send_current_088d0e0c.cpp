/* LBPMATCH module=EBOOT.BIN start=0x088d0e0c end=0x088d0f00 symbol=FUN_088d0e0c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"

extern "C" void FUN_088f73dc(Page_088f7950 *);
extern "C" void FUN_088e3a30(Dat08beed8c *, void *, int);
extern "C" void FUN_088e5f80(Dat08beed8c *, void *, int);

extern "C" void FUN_088d0e0c(void)
{
    FUN_088f73dc(FUN_088d7f9c());
    DAT_08beed8c->unk_56 = true;
    if (FUN_088dc4b4(DAT_08beed14)->kind == 1)
        FUN_088e3a30(DAT_08beed8c, DAT_08beed14->current_04(), 1);
    else
        FUN_088e5f80(DAT_08beed8c, DAT_08beed14->current_04(), 1);
}
