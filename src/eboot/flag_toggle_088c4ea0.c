/* LBPMATCH module=EBOOT.BIN start=0x088c4ea0 end=0x088c4f14 symbol=FUN_088c4ea0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp6c, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
extern unsigned char DAT_08bee64c;
extern unsigned char DAT_08bee64d;

void FUN_088c4ea0(void)
{
  if (DAT_08bee64d != 0 && DAT_08beee0c != 0) {
    if (DAT_08beee0c->unk_d0_16)
      DAT_08beee0c->unk_d0_17 = 1;
    else
      DAT_08beee0c->unk_d0_18 = 1;
  }
  if (DAT_08bee64c == 0) {
    DAT_08bee64c = 1;
    return;
  }
  if (DAT_08bee64d == 0)
    DAT_08bee64d = 1;
}
// Bits 16 to 18 are bool bit-fields: a bool bit-field test is an ext, a test of an unsigned bit-field or a mask is lui/and.
