/* LBPMATCH module=EBOOT.BIN start=0x088cf9f0 end=0x088cfa78 symbol=FUN_088cf9f0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_088d116c_088d116c.cpp; exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" int FUN_088e707c(void *, void *);
extern "C" void FUN_088f4918(void *, void *);

extern "C" void FUN_088cf9f0(void)
{
    if (FUN_088e707c(DAT_08beee0c, (void *)FUN_088cf9f0) == 0) {
        FUN_088f4918(DAT_08beee0c, DAT_08beed14->current());
        DAT_08beed8c->unk_54 = 1;
    }
}
