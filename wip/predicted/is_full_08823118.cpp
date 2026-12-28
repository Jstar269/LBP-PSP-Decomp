/* LBPMATCH module=EBOOT.BIN start=0x08823118 end=0x08823170 symbol=FUN_08823118 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Opus 5.6), in the form that fits the notes of wip/is_full_08823118.cpp; not compared with the retail code yet; names and types await human review. */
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
  bool full = FUN_08a116a0(FUN_08a10f1c()) >= 512;
  return level >= 1.0f || full;
}
// The full test is a bool local (computed before the float compare, kept in v1) and is the second operand of the ||.
