/* LBPMATCH module=EBOOT.BIN start=0x088cec0c end=0x088cec68 symbol=FUN_088cec0c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp3a, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
extern int FUN_088f6650(struct Screen_088ebf44 *, void (*)(void));
extern void FUN_088e66e8(struct Screen_088ebf44 *);
extern void FUN_088e68a0(struct Screen_088ebf44 *, int, int);
extern void FUN_088e8554(struct Screen_088ebf44 *);

void FUN_088cec0c(void)
{
  if (FUN_088f6650(DAT_08beee0c, FUN_088cec0c) != 0) {
    FUN_088e68a0(DAT_08beee0c, 1, 40);
    return;
  }
  FUN_088e66e8(DAT_08beee0c);
  FUN_088e8554(DAT_08beee0c);
}
// The function passes its own address to the handler registration FUN_088f6650. FUN_088e66e8 is called with DAT_08beee0c too. Both branches then start with the same load, which GCC puts into the delay slot of the beqz.
