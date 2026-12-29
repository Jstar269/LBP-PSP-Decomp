/* LBPMATCH module=EBOOT.BIN start=0x088cf014 end=0x088cf06c symbol=FUN_088cf014 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_088cf434.cpp; exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
extern "C" int FUN_088826e4(void);
extern "C" int FUN_08882aec(void);
extern "C" void FUN_088f73dc(Page_088f7950 *);
extern "C" void FUN_088e4ae8(Dat08beed8c *, int);

extern "C" void FUN_088cf014(void)
{
    if (FUN_088826e4() && FUN_08882aec()) {
        FUN_088f73dc(FUN_088d7f9c());
        FUN_088e4ae8(DAT_08beed8c, 1);
    }
}
