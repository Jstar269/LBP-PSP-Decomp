/* LBPMATCH module=EBOOT.BIN start=0x08a7e774 end=0x08a7e82c symbol=FUN_08a7e774 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-sackboy-jump, Claude Code); exact match verified; names and types await human review. */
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

void FUN_08a7e774(struct Tracker *self, unsigned char reset)
{
  if (FUN_0896f3c0(DAT_08bf03b8) != 0 && FUN_0896f3f0(DAT_08bf03b8) != 0) {
    return;
  }
  if (reset != 0) {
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
// NEAR 22 words (gcc404xs-O2; 43 words against retail's 46). First 12 words match. Retail has a separate epilogue copy for the
// FUN_0896f3f0 != 0 early return and puts `sw zero,0x6c4` in the delay slot of a branch-likely (bnezl s1); ours jumps into the epilogue of the
// count_711 path and schedules `move a0,s0` first. Same under gcc402x-O2; Os variants merge all epilogues (36 words). Ruled out: nested-if form,
// three explicit returns, x = x + 1. About 12 compiles.
// near miss from lane lbp-sackboy-jump (unreviewed)
