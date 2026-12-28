/* LBPMATCH module=EBOOT.BIN start=0x08a7835c end=0x08a783ec symbol=FUN_08a7835c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-sackboy-jump, Claude Code); exact match verified; names and types await human review. */
struct SlotA {
  unsigned char active;     /* +0x380 */
  char pad_01[0x0b];
  int target;               /* +0x38c */
};

struct SlotB {
  char pad_00[0x220];
  int target;               /* +0x620 */
  char pad_224[0x1d];
  unsigned char active;     /* +0x641 */
};

struct Owner {
  char pad_000[0x380];
  struct SlotA a;
  char pad_390[0x70];
  struct SlotB b;           /* +0x400 */
};

extern int DAT_08bf7304;
extern int FUN_08a50fbc(void);
extern void FUN_08911e0c(struct SlotA *);
extern void FUN_0890adc4(struct SlotB *, unsigned char);

/* Drops a registered target: slot A is released first, else slot B when it is active. */
void FUN_08a7835c(struct Owner *self, int target)
{
  FUN_08a50fbc();
  if (DAT_08bf7304 != 0) {
    struct SlotA *a = &self->a;
    if (a->target == target) {
      self->a.target = 0;
      FUN_08911e0c(a);
      return;
    }
    if (target == self->b.target) {
      struct SlotB *b = &self->b;
      if (b->active != 0) {
        self->b.target = 0;
        FUN_0890adc4(b, 0);
      }
    }
  }
}
