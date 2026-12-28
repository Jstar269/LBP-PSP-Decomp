/* LBPMATCH module=EBOOT.BIN start=0x0887a0fc end=0x0887a1a0 symbol=FUN_0887a0fc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp10a, Claude Sonnet 5.5), in the form that fits the notes of wip/FUN_0887a0fc_lbp10a.c; not compared with the retail code yet; names and types await human review. */
typedef struct W5 { int w[5]; } __attribute__((packed)) W5;
extern char DAT_08bb0858[];
extern void FUN_0894a258(void *self);
extern const W5 *FUN_08882764(void);
extern void FUN_08b9eb88(void *dst, int c, int n);

typedef struct Sub { int four; int z24; int z28; } Sub;

typedef struct Obj {
  void *vt;
  int one;
  W5 data;
  int z1c;
  Sub sub;
  int z2c;
  char buf[128];
  int zb0;
} Obj;

void FUN_0887a0fc(Obj *self)
{
  FUN_0894a258(self);
  self->one = 1;
  self->vt = DAT_08bb0858;
  self->data = *FUN_08882764();
  Sub *sub = &self->sub;
  sub->four = 4;
  sub->z28 = 0;
  self->z1c = 0;
  sub->z24 = 0;
  self->z2c = 0;
  self->zb0 = 0;
  FUN_08b9eb88(self->buf, 0, 128);
}
// The part at +32 is written through a pointer to it, with the store of +28 between its two zero fields.
