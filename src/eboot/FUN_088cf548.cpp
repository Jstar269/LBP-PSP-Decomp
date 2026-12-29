/* LBPMATCH module=EBOOT.BIN start=0x088cf548 end=0x088cf5a8 symbol=FUN_088cf548 lang=c++  */
/* Reconstruction by an AI agent from the disassembly (lane lbp-decomp-b, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
extern "C" int FUN_088f65dc(Screen_088ebf44 *screen, void (*fn)(void));
extern "C" void FUN_088e68a0(Screen_088ebf44 *screen, int a, int b);
extern "C" void FUN_088cf548(void)
{
  Screen_088ebf44 *screen = DAT_08beee0c;
  screen->unk_d0_6 = 0;
  if (FUN_088f65dc(screen, FUN_088cf548) == 0) FUN_088e68a0(DAT_08beee0c, 1, 31);
}
