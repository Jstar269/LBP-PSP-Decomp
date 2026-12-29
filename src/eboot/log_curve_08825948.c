/* LBPMATCH module=EBOOT.BIN start=0x08825948 end=0x088259f4 symbol=FUN_08825948 lang=c99 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
float FUN_08b84acc(float x);

struct LogCurve_08825948 {
  float base, scale;
};

struct LogCurveOwner_08825948 {
  char pad_00[20];
  struct LogCurve_08825948 *curve; /* +20 */
};

float FUN_08825948(struct LogCurveOwner_08825948 *o, float x)
{
  struct LogCurve_08825948 *c = o->curve;
  float base = c->base, scale = c->scale;
  return scale * (FUN_08b84acc(FUN_08b84acc(x * 1000000.0f / 7.304f + 1.0f) / FUN_08b84acc(3.0f) * 0.08f * (base - 1.0f) + 1.0f) / FUN_08b84acc(base));
}
