/* LBPMATCH module=EBOOT.BIN start=0x08a7835c end=0x08a783ec symbol=FUN_08a7835c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane pilot-lbp12-sonnet, claude-sonnet-5-5); exact match verified; names and types await human review. */
struct Part_08911e0c {
  char head[12];
  int handle;
  char rest[100];
};
struct Part_0890adc4 {
  char head[0x220];
  int handle;
  char gap[0x1d];
  unsigned char ready;
};
struct Obj_08a7835c {
  char head[0x380];
  struct Part_08911e0c first;
  char gap[0x400 - 0x380 - sizeof(struct Part_08911e0c)];
  struct Part_0890adc4 second;
};
extern int DAT_08bf7304;
void FUN_08a50fbc(void);
void FUN_08911e0c(struct Part_08911e0c *part);
void FUN_0890adc4(struct Part_0890adc4 *part, int flag);
void FUN_08a7835c(struct Obj_08a7835c *self, int handle)
{
  FUN_08a50fbc();
  if (DAT_08bf7304 != 0) {
    struct Part_08911e0c *p1 = &self->first;
    if (p1->handle == handle) {
      self->first.handle = 0;
      FUN_08911e0c(&self->first);
      return;
    }
    {
      struct Part_0890adc4 *p2 = &self->second;
      if (handle == self->second.handle && p2->ready != 0) {
        self->second.handle = 0;
        FUN_0890adc4(&self->second, 0);
      }
    }
  }
}
// NEAR, lbpmatch MISMATCH 11 words differ (36 words; 8 compiles). cc=gcc404xs-O2 (-Os is 29 off).
// Differs: retail allocates the pointer to the second part in a0 (addiu a0,s0,1024 in the delay slot of the second beq, lbu 577(a0), then j 0x890adc4 with a0 untouched) and fills the first beq's delay slot with the target's sw zero,908(s0) (beql); ours keeps the pointer in v1 hoisted into the first beq's delay slot and adds move a0,v1.
// Ruled out: pointers p1/p2 at function top (28-41 words), p2 only in the inner block (c = this file), using p2 for handle too (29), FUN(p2,0) only (11, same).
// near miss from lane pilot-lbp12-sonnet (unreviewed)
