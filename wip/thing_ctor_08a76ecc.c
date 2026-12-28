/* LBPMATCH module=EBOOT.BIN start=0x08a76ecc end=0x08a76fb8 symbol=FUN_08a76ecc lang=c99 rodata=0x08bade08 */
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
  char pad_b8[0x28];
  int zero_e0;              /* +0xe0 */
  int zero_e4;              /* +0xe4 */
  char pad_e8[0x10];
  struct Child *child;      /* +0xf8 */
};

extern char DAT_08bca3a8[];
extern void FUN_08a0ae2c(struct Thing *, int, int, unsigned char, const void *, float);
extern struct Child *FUN_08a9e838(int size);
extern void FUN_08a0d1c4(struct Child *, const void *, float);

void FUN_08a76ecc(struct Thing *self, int a1, int a2, const void *vec, unsigned char flag, const void *p,
                  float x, float y, float z)
{
  struct Child *child;
  float neg_z = -z;

  FUN_08a0ae2c(self, a1, a2, flag, p, z);
  self->flags &= ~6u;
  self->x = x;
  self->y = y;
  self->two_a4 = 2;
  self->neg_z = neg_z;
  self->state = 14;
  self->two_a8 = 2;
  self->vtable = DAT_08bca3a8;
  self->zero_94 = 0;
  self->zero_98 = 0;
  self->zero_9c = 0;
  self->zero_ac = 0;
  self->zero_88 = 0;
  self->zero_e4 = 0;
  self->zero_e0 = 0;
  child = FUN_08a9e838(0x60);
  FUN_08a0d1c4(child, vec, 0.005f);
  self->child = child;
  self->state = 18;
}
// NEAR 27 words (gcc404xs-Os; 59 words each side). Sibling of 0x08a76de8 (vtable 0x08bca3a8, state 14 then 18, extra zero stores +0xe0/+0xe4, child at +0xf8,
// FUN_08a0d1c4 scale 0.005f from rodata 0x08bade08). Same wall: retail negates z before the base-ctor call, ours after it; store order follows.
// Instructions otherwise equal. 3 compiles.
// near miss from lane lbp-sackboy-jump (unreviewed)
