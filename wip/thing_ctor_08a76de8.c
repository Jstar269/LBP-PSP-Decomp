/* LBPMATCH module=EBOOT.BIN start=0x08a76de8 end=0x08a76ecc symbol=FUN_08a76de8 lang=c99 rodata=0x08bb5960 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-sackboy-jump, Claude Code); exact match verified; names and types await human review. */
struct Child;

struct Thing {
  void *vtable;             /* +0x00 */
  char pad_04[8];
  int state;                /* +0x0c */
  char pad_10[0x70];
  float x;                  /* +0x80 */
  float y;                  /* +0x84 */
  int zero_88;              /* +0x88 */
  char pad_8c[8];
  int zero_94;              /* +0x94 */
  int zero_98;              /* +0x98 */
  int zero_9c;              /* +0x9c */
  char pad_a0[4];
  int two_a4;               /* +0xa4 */
  int two_a8;               /* +0xa8 */
  int zero_ac;              /* +0xac */
  float neg_z;              /* +0xb0 */
  unsigned int flags;       /* +0xb4 */
  struct Child *child;      /* +0xb8 */
};

extern char DAT_08bca440[];
extern void FUN_08a0ae2c(struct Thing *, int, int, unsigned char, const void *, float);
extern struct Child *FUN_08a9e838(int size);
extern void FUN_08a0d1c4(struct Child *, const void *, float);

void FUN_08a76de8(struct Thing *self, int a1, int a2, const void *vec, unsigned char flag, const void *p,
                  float x, float y, float z)
{
  struct Child *child;
  float neg_z = -z;

  FUN_08a0ae2c(self, a1, a2, flag, p, z);
  self->state = 13;
  self->x = x;
  self->y = y;
  self->flags &= ~6u;
  self->two_a4 = 2;
  self->neg_z = neg_z;
  self->two_a8 = 2;
  self->vtable = DAT_08bca440;
  self->zero_94 = 0;
  self->zero_98 = 0;
  self->zero_9c = 0;
  self->zero_ac = 0;
  self->zero_88 = 0;
  child = FUN_08a9e838(0x60);
  FUN_08a0d1c4(child, vec, 0.01f);
  self->child = child;
  self->state = 17;
}
// NEAR 20 words (gcc404xs-Os, same under -O2; 57 words each side). Same instructions as retail except scheduling: retail does `mov.s $f20,$f14; neg.s $f20,$f20`
// BEFORE the jal to FUN_08a0ae2c (the negated z is kept in $f20 over the call), ours negates after the call and so stores neg_z (+0xb0) before the two 2-stores
// in the wrong order (retail: +0xa4, +0xb0, +0xa8; final stores state=17 then child). Ruled out: `float nz = -z` at the top, `z = -z` after the call,
// store orders, lang=c++ with extern "C", gcc402x/gcc410/gcc171/gcc402t profiles (worse). About 19 compiles.
// Signature from the disassembly: (this, a1, a2, a3 = pointer to a 32-byte block copied by FUN_08a0d1c4, t0 = byte flag, t1 = pointer, float x ($f12), y ($f13), z ($f14)).
// near miss from lane lbp-sackboy-jump (unreviewed)
