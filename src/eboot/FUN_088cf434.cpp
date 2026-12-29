/* LBPMATCH module=EBOOT.BIN start=0x088cf434 end=0x088cf498 symbol=FUN_088cf434 lang=c++  */
/* Reconstruction by an AI agent from the disassembly (lane lbp-decomp-b, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" int FUN_088826e4(void);
extern "C" int FUN_08882aec(void);
extern "C" void FUN_088f73dc(Page_088f7950 *page);
extern "C" void FUN_088e3414(Dat08beed8c *self, const TextKey20 *name, int a);
extern "C" void FUN_088cf434(void)
{
  if (FUN_088826e4() && FUN_08882aec()) {
    FUN_088f73dc(FUN_088d7f9c());
    FUN_088e3414(DAT_08beed8c, &DAT_08beed14->unk_1c4->name, 1);
  }
}
