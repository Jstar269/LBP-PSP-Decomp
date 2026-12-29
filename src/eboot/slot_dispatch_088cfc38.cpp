/* LBPMATCH module=EBOOT.BIN start=0x088cfc38 end=0x088cfcec symbol=FUN_088cfc38 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/FUN_088cfb84_088cfb84.cpp; exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" void FUN_088e68a0(void *, int, int);
extern "C" void FUN_088ea1f0(void *, int, int);
extern "C" int FUN_088e6e54(void *, void *);
extern "C" void FUN_088f36b8(void *, void *);

extern "C" void FUN_088cfc38(void)
{
    FUN_088e68a0(DAT_08beee0c, 0, 0x33);
    FUN_088e68a0(DAT_08beee0c, 0, 0x34);
    FUN_088ea1f0(DAT_08beee0c, 1, 0x2e);
    if (FUN_088e6e54(DAT_08beee0c, (void *)FUN_088cfc38) == 0) {
        FUN_088f36b8(DAT_08beee0c, DAT_08beed14->current());
    }
}
