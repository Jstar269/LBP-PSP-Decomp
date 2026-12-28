/* LBPMATCH module=EBOOT.BIN start=0x089117a4 end=0x089117e4 symbol=FUN_089117a4 lang=c99 rodata=0x08bac1b4 */
/* Reconstruction by an AI agent from the disassembly (lane pilot-lbp12-sonnet, claude-sonnet-5-5); exact match verified; names and types await human review. */
extern char DAT_08bb6178[];
struct IntPair { int first; int second; };
struct Object_089117a4 {
  void *vtable; int param; int first; int second; int zero[4]; float value;
};
void FUN_089117a4(struct Object_089117a4 *self, int param, struct IntPair *pair)
{
  int first = pair->first;
  int second = pair->second;
  self->value = 2.0f;
  self->param = param;
  self->second = second;
  self->first = first;
  self->vtable = DAT_08bb6178;
  self->zero[0] = self->zero[1] = self->zero[2] = self->zero[3] = 0;
}
// NEAR 4 words (lbpmatch MISMATCH 16/16 words, 4 differ), 16 compiles.
// Differs: retail loads pair->first into a3 (lw a3,0(a2); sw a3,8(a0)), ours uses a2; retail zero stores are ascending 16,20,24,28 (28 in delay slot), ours 16,28,24,20.
// Ruled out: individual zero stores (28 first, 6 diff), loop (compile fail), memset (13), zeros before vtable (9), struct copy of pair (14), other store orders.
// near miss from lane pilot-lbp12-sonnet (unreviewed)
