/* LBPMATCH module=EBOOT.BIN start=0x08962884 end=0x08962908 symbol=FUN_08962884 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp6b, Claude Sonnet 5.5); revised in ad1229-prd2/join by Codex GPT-6; exact match verified; names and types await human review. */
/* The object at +0x84 of DAT_08bf03b8. */
#include "lbp/input_repeat_0896edb4.h"
#include "lbp/rd4b_dat08bf03b8.h"
extern void FUN_0896270c(int a, struct Obj_08962884 *o);
extern void FUN_089757c0(int id);
extern void FUN_08961c74(int a, struct Obj_08962884 *o);
void FUN_08962884(int a)
{
  if (DAT_08bf03b8->unk_88 == 0) {
    struct Obj_08962884 *o = DAT_08bf03b8->unk_84;
    unsigned f;
    FUN_0896270c(a, o);
    f = o->pressed;
    if (f & 0x800)
      FUN_089757c0(0x38);
    else if (f & 0x1000)
      FUN_089757c0(0x39);
    FUN_08961c74(a, o);
  }
}
