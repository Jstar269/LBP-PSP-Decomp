/* LBPMATCH module=EBOOT.BIN start=0x08a50c14 end=0x08a50c98 symbol=FUN_08a50c14 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter, claude-sonnet-5-5); exact match verified; names and types await human review. */
struct EmitterGadget;
struct EmitterSource {
  char unk0[0x2f4];
  int template_id;
};
extern struct EmitterGadget *FUN_08a9e838(int size);
extern void FUN_08a4e08c(struct EmitterGadget *, int);
extern void FUN_08a50a74(struct EmitterGadget *, struct EmitterSource *, int);
extern int FUN_08a50fbc(void);
extern void FUN_08a51eb8(int, int);
struct EmitterGadget *FUN_08a50c14(struct EmitterSource *src, int arg)
{
  struct EmitterGadget *g = FUN_08a9e838(0x390);
  FUN_08a4e08c(g, 13);
  FUN_08a50a74(g, src, arg);
  if (src->template_id != -1)
    FUN_08a51eb8(FUN_08a50fbc(), src->template_id);
  return g;
}
