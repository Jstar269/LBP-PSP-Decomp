/* LBPMATCH module=EBOOT.BIN start=0x088d036c end=0x088d0438 symbol=FUN_088d036c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp6a, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern void FUN_088d0208(void);
extern void FUN_088e68a0(struct Screen_088ebf44 *, int, int);
extern int FUN_088f6650(struct Screen_088ebf44 *, void (*)(void));
void FUN_088d036c(void)
{
  FUN_088e68a0(DAT_08beee0c, 0, 26);
  FUN_088e68a0(DAT_08beee0c, 0, 27);
  FUN_088e68a0(DAT_08beee0c, 0, 28);
  FUN_088e68a0(DAT_08beee0c, 0, 29);
  FUN_088e68a0(DAT_08beee0c, 0, 30);
  if (FUN_088f6650(DAT_08beee0c, FUN_088d036c) != 0) {
    FUN_088e68a0(DAT_08beee0c, 1, 40);
    return;
  }
  FUN_088e68a0(DAT_08beee0c, 0, 40);
  DAT_08beee0c->unk_d0_6 = DAT_08beed14->lists.flags.unk_2;
  FUN_088d0208();
}
