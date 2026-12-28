/* LBPMATCH module=EBOOT.BIN start=0x08918d48 end=0x08918dd0 symbol=FUN_08918d48 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-timers-misc, Claude Code); exact match verified; names and types await human review. */
struct State { void *buffer; int field4; int field8; unsigned char active; unsigned char pad[3]; };
extern struct State *DAT_08bef4f4;
extern void *FUN_08a9e838(unsigned int);
extern void FUN_08b9eb88(void *, int, unsigned int);

struct State *FUN_08918d48(void)
{
  if (DAT_08bef4f4 == 0) {
    struct State *state = FUN_08a9e838(0x10);
    state->field4 = 0;
    state->field8 = 0;
    state->active = 0;
    state->pad[0] = 0;
    state->pad[1] = 0;
    state->pad[2] = 0;
    void *buffer = FUN_08a9e838(0x34);
    FUN_08b9eb88(buffer, 0, 0x34);
    state->buffer = buffer;
    DAT_08bef4f4 = state;
  }
  return DAT_08bef4f4;
}
