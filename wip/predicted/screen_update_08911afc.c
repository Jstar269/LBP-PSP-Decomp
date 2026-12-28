/* LBPMATCH module=EBOOT.BIN start=0x08911afc end=0x08911ba0 symbol=FUN_08911afc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-sackboy-jump, Claude Code), in the form that fits the notes of wip/screen_update_08911afc.c; not compared with the retail code yet; names and types await human review. */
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

  FUN_0891076c(self);
  if (FUN_08ac980c(self->handle) != 0)
    FUN_08ac97c0(self->handle);
  FUN_08a50fbc();
  globals = DAT_08bf7304;
  if (DAT_08be8480 != 0 && DAT_08be8480->enabled != 0) {
    if (self->state == 4) {
      if (globals->flag_6b1 != 0)
        FUN_08910574(&globals->hud, 5);
      else
        FUN_08910574(&globals->hud, 1);
    }
  } else if (self->state != 6) {
    FUN_08910574(&globals->hud, 1);
  }
}
// The call is written out in each arm (three times) and GCC merges the tails: then the enabled path falls into the one call that is left, and the test for state 6 is laid out
// behind it and jumps back. With one call after a mode variable the blocks come in source order.
