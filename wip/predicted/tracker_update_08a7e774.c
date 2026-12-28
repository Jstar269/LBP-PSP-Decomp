/* LBPMATCH module=EBOOT.BIN start=0x08a7e774 end=0x08a7e82c symbol=FUN_08a7e774 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-sackboy-jump, Claude Code), in the form that fits the notes of wip/tracker_update_08a7e774.c; not compared with the retail code yet; names and types await human review. */
struct Tracker {
  char pad_000[0x6c4];
  int clear_6c4;            /* +0x6c4 */
  int clear_6c8;            /* +0x6c8 */
  int clear_6cc;            /* +0x6cc */
  char pad_6d0[0x40];
  unsigned char flag_710;   /* +0x710 */
  unsigned char count_711;  /* +0x711 */
  unsigned char count_712;  /* +0x712 */
};

extern void *DAT_08bf03b8;
extern int FUN_0896f3c0(void *);
extern int FUN_0896f3f0(void *);
extern void FUN_0890cbdc(struct Tracker *);

/* Both checks on the current level say that nothing may change now. */
static inline _Bool is_locked(void)
{
  if (FUN_0896f3c0(DAT_08bf03b8)) {
    if (FUN_0896f3f0(DAT_08bf03b8))
      return 1;
  }
  return 0;
}

void FUN_08a7e774(struct Tracker *self, unsigned char reset)
{
  if (is_locked())
    return;
  if (reset) {
    self->clear_6c4 = 0;
    self->clear_6c8 = 0;
    self->clear_6cc = 0;
    FUN_0890cbdc(self);
    self->flag_710 = 0;
    self->count_712++;
    return;
  }
  self->count_711++;
}
// An inline bool function with two nested ifs and constant returns: the early return gets its own epilogue, and the first store fills the slot of a bnezl.
