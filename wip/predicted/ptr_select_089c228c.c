/* LBPMATCH module=EBOOT.BIN start=0x089c228c end=0x089c22ec symbol=FUN_089c228c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp4d, Claude Sonnet 5.5), in the form that fits the notes of wip/ptr_select_089c228c.c; not compared with the retail code yet; names and types await human review. */
struct Info { char pad[12]; unsigned char flags; };
struct Inner { char pad[0xa8]; void *f_a8; };
struct Root { char pad[8]; struct Inner *inner; };
extern const char DAT_08bbeef8[];
extern const char DAT_08bc0fc8[];
extern struct Root *DAT_08bedb54;
extern struct Info *FUN_0891d6e4(void *);
extern void FUN_089dcfac(void *, unsigned);
extern unsigned FUN_08adbd60(const char *);
void FUN_089c228c(void *self)
{
  struct Info *i = FUN_0891d6e4(DAT_08bedb54->inner->f_a8);
  FUN_089dcfac(self, ~FUN_08adbd60((i->flags & 2) ? DAT_08bbeef8 : DAT_08bc0fc8));
}
// The name is chosen by a conditional expression in the argument whose first arm is DAT_08bbeef8; the arm written first is the one preset in the branch delay slot.
