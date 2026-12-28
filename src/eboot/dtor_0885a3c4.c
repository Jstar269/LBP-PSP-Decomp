/* LBPMATCH module=EBOOT.BIN start=0x0885a3c4 end=0x0885a448 symbol=FUN_0885a3c4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane fb-near1, Claude); names and types await human review. */
extern char DAT_08baf460, DAT_08bae6e0, DAT_08bedb94, DAT_08baec60;
extern void FUN_08a9e0c4(void *), FUN_08843f48(void *), FUN_0885c9f8(void *), FUN_08a9e0cc(void *);

typedef struct Sub {
  void *vt;
  char pad[48];
  void *checked;
} Sub;

typedef struct Obj {
  void *vt0;
  char pad[212];
  Sub sub;
} Obj;

void FUN_0885a3c4(Obj *p)
{
  Sub *sub = &p->sub;

  p->vt0 = &DAT_08baf460;
  sub->vt = &DAT_08bae6e0;
  if (sub->checked != &DAT_08bedb94 && sub->checked)
    FUN_08a9e0c4(sub->checked);
  FUN_08843f48(sub);
  p->vt0 = &DAT_08baec60;
  FUN_0885c9f8(p);
  FUN_08a9e0cc(p);
}
