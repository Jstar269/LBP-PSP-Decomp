/* LBPMATCH module=EBOOT.BIN start=0x089f6900 end=0x089f6988 symbol=FUN_089f6900 lang=c99 rodata=0x08bb2218 */
/* Reconstruction by an AI agent from the disassembly (lane lbp6a, Claude Sonnet 5.5); exact match verified; names and types await human review. */
struct Obj { char pad0[0xc]; int total; char pad1[4]; unsigned char flag; char pad2[3]; float rate; char pad3[8]; int f24; void *f28; };
extern void FUN_0897c25c(void *);
extern void FUN_0897f480(void *);
extern void FUN_08a9bff8(void *);
extern void *FUN_08a9d390(void *, int);
void FUN_089f6900(struct Obj *o)
{
  int tmp[8];
  int v = (int)(o->rate * 100.0f) + o->total;
  o->total = v;
  if (v > 1000000) o->total = 1000000;
  FUN_0897c25c(o->f28);
  o->flag = 0;
  FUN_08a9d390(tmp, -1);
  FUN_08a9bff8(tmp);
  o->f24 = -1;
  FUN_0897f480(o->f28);
}
