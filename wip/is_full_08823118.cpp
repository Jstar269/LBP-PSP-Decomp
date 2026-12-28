/* LBPMATCH module=EBOOT.BIN start=0x08823118 end=0x08823170 symbol=FUN_08823118 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Opus 5.6); near miss, NOT exact; names and types await human review. */
struct Meter_08823118 {
  char pad_00[4];
  float level; /* +4 */
};

extern "C" {
void *FUN_08a10f1c();
unsigned FUN_08a116a0(void *list);
bool FUN_08823118(Meter_08823118 *meter);
}

bool FUN_08823118(Meter_08823118 *meter)
{
  float level = meter->level;
  unsigned count = FUN_08a116a0(FUN_08a10f1c());
  if (count >= 512 || level >= 1.0f)
    return true;
  return false;
}
// NOT EXACT: 10 of 22 words. Retail keeps `count < 512` in v1 before the float compare and materialises the result in a0
// (li a0,0 in the delay slot, li a0,1 at the join). Tried: || in one return, if/return, bool local, both orders of the tests.
// near miss from lane ad1227-s01 (unreviewed)
