/* LBPMATCH module=EBOOT.BIN start=0x08a96cb8 end=0x08a96d30 symbol=FUN_08a96cb8 lang=c99 cc=gcc404u-Os */
/* Mechanical translation of Ghidra pseudocode (lbpgen.py tag g6); exact match verified; names and types await human review.; readability pass (lane rd1b, Claude Sonnet) */
#include "lbp/pair_object_08a94af4.h"

extern void FUN_08a0af3c(float value,int self);
extern void FUN_08a94af4();

void FUN_08a96cb8(PairObject_08a94af4 *self)
{
  PairBody_08a94af4 *first;
  PairBody_08a94af4 *second;
  float second_unk_18;
  float amount;

  FUN_08a94af4(self);
  amount = self->amount;
  if (-1 < (self->flags << 0x18)) {
    first = self->first;
    second = self->second;
    second_unk_18 = second->unk_18;
    /* apply +/- amount scaled by each body's unk_18 to its unk_20 */
    first->unk_20 = first->unk_20 - amount * first->unk_18;
    second->unk_20 = second->unk_20 + amount * second_unk_18;
    return;
  }
  FUN_08a0af3c(amount,(int)self);
  return;
}
