/* LBPMATCH module=EBOOT.BIN start=0x08975b04 end=0x08975b94 symbol=FUN_08975b04 lang=c99 rodata=0x08bac1b8 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5), in the form that fits the notes of wip/FUN_08975b04.c; not compared with the retail code yet; names and types await human review. */
struct In { char pad[12]; int a; int b; };
struct Self { int pad; struct In *in; float scale; };
extern float FUN_08b84224(float x);

unsigned FUN_08975b04(struct Self *self, int n, unsigned char flag1, unsigned char flag2)
{
  int a = self->in->a;
  unsigned v = a * n;
  if (flag1 != 0)
    v = v - (a - self->in->b);
  if (flag2 != 0)
    v = (unsigned)FUN_08b84224((int)v * self->scale);
  return v;
}
// The count is the first operand of the product (mul.s f12,f0,f12); -Os keeps the source order. The other register roles of the old note
// already come out right with the current compiler build.
