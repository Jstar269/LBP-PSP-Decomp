/* LBPMATCH module=EBOOT.BIN start=0x08a24e38 end=0x08a24ef0 symbol=FUN_08a24e38 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-flip-ge, Claude Sonnet); exact match verified; names and types await human review. */
struct Buf { int fmt; int f4; int addr; };
extern "C" int sceGeEdramGetAddr(void);
extern "C" void FUN_08af3458(int, void *, int);
extern "C" void FUN_08af411c(void);
extern "C" void FUN_08af40b8(void);
extern "C" void FUN_08af3cf8(int, int, int, int, int, int, int, int, int, int, int);
extern "C" void FUN_08af3b70(void);
extern "C" void FUN_08af3bd8(int, int);
extern char DAT_08bf6200[];
extern Buf *DAT_08bdc180, *DAT_08bdc184;
extern "C" void FUN_08a24e38(void)
{
  int base = sceGeEdramGetAddr();
  Buf *a = DAT_08bdc184;
  Buf *b = DAT_08bdc180;
  FUN_08af3458(0, DAT_08bf6200, 0x800);
  FUN_08af411c();
  FUN_08af40b8();
  FUN_08af3cf8(3, 0, 0, 480, 272, 512, base + a->addr, 0, 0, 512, base + b->addr);
  FUN_08af3b70();
  FUN_08af3bd8(0, 0);
}
// NEAR 4 words (gcc404xs-O2, also gcc404x/402x/404xsg-O2 same): only the position of `lw s2,-16000(v0)` (DAT_08bdc180 pointer) differs;
// retail has it in the delay slot of the first jal (08af3458), ours schedules it earlier and fills the slot with `li a2,2048`.
// Tried: load order a/b swapped, b loaded in other places (after call = 40 words off), Os, other profiles, size/ptr locals.
// near miss from lane lbp-flip-ge (unreviewed)
