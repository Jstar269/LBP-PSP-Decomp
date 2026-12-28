/* LBPMATCH module=EBOOT.BIN start=0x08a78000 end=0x08a780fc symbol=FUN_08a78000 lang=c99 cc=gcc404xs-O2 rodata=0x08babd20 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-sackboy-jump, Claude Code); exact match verified; names and types await human review. */
struct Slot {
  unsigned char active;     /* +0x00 */
  char pad_01[0x13];
};

struct Panel {
  char pad_000[0x2e0];
  char probe[0xa0];         /* +0x2e0 */
  struct Slot a;            /* +0x380 */
  char sub[0x6c];           /* +0x394 */
  char slot_b[0x2b1];       /* +0x400 */
  unsigned char flag_6b1;   /* +0x6b1 */
  char pad_6b2[6];
  float timer;              /* +0x6b8 */
};

extern int DAT_08be8510;
extern void FUN_0880f498(int);
extern int FUN_0890aa88(char *);
extern void FUN_0890adc4(char *, unsigned char);
extern void FUN_0890e2a0(char *);
extern void FUN_0890e320(char *, int);
extern void FUN_08911e0c(struct Slot *);
extern void *FUN_08a68fd4(void);
extern void FUN_08a69114(void *, unsigned char);

void FUN_08a78000(struct Panel *self, unsigned char enter)
{
  if (self->a.active != 0) {
    FUN_08911e0c(&self->a);
  }
  if (enter == 0) {
    if (FUN_0890aa88(self->probe) != 0) {
      self->flag_6b1 = 0;
      FUN_0890e2a0(self->sub);
      FUN_08a69114(FUN_08a68fd4(), 0);
      self->timer = 0.25f;
      FUN_0880f498(DAT_08be8510);
    }
  } else if (self->timer <= 0.0f) {
    self->flag_6b1 = 1;
    FUN_0890e320(self->sub, 2);
    FUN_08a69114(FUN_08a68fd4(), 1);
    FUN_0890adc4(self->slot_b, 0);
  }
}
