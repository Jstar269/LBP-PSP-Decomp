/* LBPMATCH module=EBOOT.BIN start=0x08aa7bcc end=0x08aa7c78 symbol=FUN_08aa7bcc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp8c, Claude Sonnet 5.5), in the form that fits the notes of wip/mode_switch_08aa7bcc.c; not compared with the retail code yet; names and types await human review. */
/* One 16-bit value, passed as a struct. */
typedef struct { short v; } Level;
typedef struct Obj { char pad[28]; unsigned flags; } Obj;
extern void FUN_08aa4aa4(Obj *, Level);
extern void FUN_08aa7b74(Obj *, Level);
extern void FUN_08aa47d4(Obj *, Level);
extern void FUN_08aa76c4(Obj *, Level);
static inline Level none(void)
{
  Level l;
  l.v = 0;
  return l;
}

void FUN_08aa7bcc(Obj *o, unsigned mode)
{
  if (mode == (o->flags & 0x38))
    return;
  switch (mode) {
  case 8:
    FUN_08aa4aa4(o, none());
    FUN_08aa7b74(o, none());
    break;
  case 0x18:
    FUN_08aa4aa4(o, none());
    FUN_08aa7b74(o, none());
    break;
  case 0x10:
    FUN_08aa47d4(o, none());
    FUN_08aa76c4(o, none());
    break;
  case 0x20:
    FUN_08aa47d4(o, none());
    FUN_08aa76c4(o, none());
    break;
  }
}
// Each case has its own calls (GCC merges the equal arms after it has dropped the reload of a0), and the second argument is a struct of one short passed by value: a 16-bit zero is `li a1,0`, not `move a1,zero`.
