/* LBPMATCH module=EBOOT.BIN start=0x089e6968 end=0x089e6a00 symbol=FUN_089e6968 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-d-20261121, claude-sonnet-5-5), in the form that fits the notes of wip/key_pair_089e6968.c; not compared with the retail code yet; names and types await human review. */
struct Pair { void *p; int v; };
extern void *DAT_08bdb7f8;
extern void *DAT_08bdbd2c;
extern void *DAT_08bdbd30;
extern int FUN_08a9b8a4(struct Pair *out, void *p);
extern void *FUN_08a9c3ac(void *obj, struct Pair *k);
extern void FUN_08a9c604(void *obj, struct Pair *k);

void FUN_089e6968(int flag, void *obj)
{
  struct Pair k1;
  struct Pair k2;
  void *p = DAT_08bdb7f8;
  void *q;
  int v;
  v = FUN_08a9b8a4(&k1, p);
  k1.p = p;
  k1.v = v;
  FUN_08a9c3ac(obj, &k1);
  q = flag == 0 ? DAT_08bdbd30 : DAT_08bdbd2c;
  v = FUN_08a9b8a4(&k2, q);
  k2.p = q;
  k2.v = v;
  FUN_08a9c604(obj, &k2);
}
// FUN_08a9c3ac returns a value (void *, result unused), as an assignment operator returning its object would; that puts the pointer store first and the length store in the delay slot.
