/* LBPMATCH module=EBOOT.BIN start=0x08965a2c end=0x08965a68 symbol=FUN_08965a2c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp4d, Claude Sonnet 5.5), in the form that fits the notes of wip/cond_ret_08965a2c.c; not compared with the retail code yet; names and types await human review. */
struct State { int unk_00; unsigned char unk_04; char pad_05[0x13]; unsigned char unk_18; };
struct Result { int unk_00; int code; };
extern struct State *DAT_08be8480;

int FUN_08965a2c(struct Result *out)
{
  struct State *state = DAT_08be8480;
  if (state != 0) {
    unsigned char pending = state->unk_04;
    out->code = state->unk_18 ? 0x97 : 0x87;
    if (pending)
      return 1;
  }
  return 0;
}
// The value is a conditional expression with the non-zero arm first; an if that overrides a preset value gives the constants in the other order (movn).
