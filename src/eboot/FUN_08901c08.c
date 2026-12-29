/* LBPMATCH module=EBOOT.BIN start=0x08901c08 end=0x08901c58 symbol=FUN_08901c08 lang=c99 cc=gcc410-Os */
/* Mechanical translation of Ghidra pseudocode (lbpgen.py tag g2); exact match verified; names and types await human review.; readability pass (lane rd3b, Claude Sonnet) */



#include "lbp/dat_08be8480.h"
#include "lbp/dat_08bf7304.h"
#include "lbp/global_08a50fbc.h"
extern void FUN_08a7e614(struct Dat08bf7304 *, int, int);

void FUN_08901c08(void)
{
  struct Dat08bf7304 *obj;
  struct Dat08be8480 *config;

  FUN_08a50fbc();
  obj = DAT_08bf7304;
  config = DAT_08be8480;
  obj->unk_354 = 0;
  if (config != 0 && config->unk_04 != 0) {
    obj->unk_6b4 = 1;
  }
  FUN_08a7e614(obj, 1, 1);
}
