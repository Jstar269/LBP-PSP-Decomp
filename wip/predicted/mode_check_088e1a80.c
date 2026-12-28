/* LBPMATCH module=EBOOT.BIN start=0x088e1a80 end=0x088e1b10 symbol=FUN_088e1a80 lang=c99  */
/* Reconstruction by an AI agent from the disassembly (lane lbp6c, Claude Sonnet 5.5), in the form that fits the notes of wip/mode_check_088e1a80.c; not compared with the retail code yet; names and types await human review. */
struct Info { int pad0; unsigned short id; };
struct Cur { char pad[0x18]; struct Info *info; };
struct State { int pad0; int mode; };
struct Mgr { char pad[8]; int kind; };
extern struct Mgr *DAT_08beed14;
extern struct Cur *FUN_088d7f9c(void);
extern struct State *FUN_088dc4b4(struct Mgr *m);

static inline int current_mode(void) { return FUN_088dc4b4(DAT_08beed14)->mode; }
static inline int is_waiting(struct Mgr *m) { return m->kind == 1 && FUN_088dc4b4(m)->mode == 1; }

int FUN_088e1a80(void)
{
  return FUN_088d7f9c()->info->id != 0xffff
      && (current_mode() == 2 || (current_mode() == 1 && !is_waiting(DAT_08beed14)));
}
// One boolean expression, with "kind is 1 and mode is still 1" as an inline test: each exit sets the result itself and all share one epilogue. The code has the noted
// length (36), the noted tail (bne; li v0,1 / beql; move v0,zero / li v0,1) and the noted distance from the old one (13).
