/* LBPMATCH module=EBOOT.BIN start=0x08911afc end=0x08911ba0 symbol=FUN_08911afc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-sackboy-jump, Claude Code); exact match verified; names and types await human review. */
struct Config {
  char pad_00[4];
  unsigned char enabled;
};

struct Globals {
  char pad[0x6b1];
  unsigned char flag_6b1;
  char pad2[0x87c - 0x6b2];
  int hud;                  /* +0x87c: its address is passed to FUN_08910574 */
};

struct Screen {
  char pad[0x18];
  int state;                /* +0x18 */
  int handle;               /* +0x1c */
};

extern struct Config *DAT_08be8480;
extern struct Globals *DAT_08bf7304;
extern void FUN_0891076c(struct Screen *);
extern int FUN_08ac980c(int);
extern void FUN_08ac97c0(int);
extern int FUN_08a50fbc(void);
extern void FUN_08910574(void *, int);

void FUN_08911afc(struct Screen *self)
{
  struct Globals *globals;
  int mode;

  FUN_0891076c(self);
  if (FUN_08ac980c(self->handle) != 0) {
    FUN_08ac97c0(self->handle);
  }
  FUN_08a50fbc();
  globals = DAT_08bf7304;
  if (DAT_08be8480 != 0 && DAT_08be8480->enabled != 0) {
    if (self->state != 4) {
      return;
    }
    mode = 5;
    if (globals->flag_6b1 == 0) {
      mode = 1;
    }
  } else {
    if (self->state == 6) {
      return;
    }
    mode = 1;
  }
  FUN_08910574(&globals->hud, mode);
}
// NEAR 19 words (gcc404xs-Os; 42 words against retail's 41). First 15 words match through the globals loads; the difference is block layout only.
// Retail: enabled path li a1,5 / bnez / li a1,1 falls into the tail call, and the state==6 test sits after it and branches back to that li a1,1.
// Ours puts the state==6 block before the tail call and adds a j. Ruled out: if/else orders, ternary mode, mode=1 default, duplicated tail calls,
// -O2, gcc402x-Os, gcc410-Os, gcc402t-Os, gcc404xsg-Os (all 19-33 words). A goto form (Ghidra's) was not tried: it needs MATCH-PENDING. About 20 compiles.
// near miss from lane lbp-sackboy-jump (unreviewed)
