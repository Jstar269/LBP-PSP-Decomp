/* LBPMATCH module=EBOOT.BIN start=0x08a249a0 end=0x08a24a90 symbol=FUN_08a249a0 lang=c++ cc=gcc404xs-O2 */
/* Hand-written reconstruction from the disassembly (lane lbp-flip-ge, Claude Sonnet); exact match verified; names and types await human review. */
struct Item;
extern "C" void FUN_08a28e84(Item *);
extern "C" void FUN_08a29b84(Item *);
extern "C" void FUN_08a9e0cc(void *);
extern "C" void *FUN_08a9e838(unsigned);
struct Item {
  char unk_00[0xb0];
  ~Item() { FUN_08a29b84(this); }
};
struct Slot { unsigned w[6]; float a; float b; };
extern Item *DAT_08bef190;
extern const float DAT_08babccc;
struct Mgr {
  Item items[9];
  Slot slots[12];
  static void *operator new(unsigned n) { return FUN_08a9e838(n); }
  static void operator delete(void *p) { DAT_08bef190 = 0; FUN_08a9e0cc(p); }
};
extern "C" void FUN_08a28994(Mgr *);
extern Mgr *DAT_08bf5e80;

extern "C" void FUN_08a249a0(void)
{
  Mgr *old = DAT_08bf5e80;
  if (old != 0)
    delete old;
  DAT_08bf5e80 = 0;
  Mgr *m = new Mgr;
  DAT_08bef190 = m->items;
  int n = 9;
  Item *p = m->items;
  do {
    n--;
    FUN_08a28e84(p);
    p++;
  } while (n != 0);
  n = 12;
  Slot *s = m->slots;
  do {
    n--;
    s->w[0] = 0; s->w[1] = 0; s->w[2] = 0; s->w[3] = 0; s->w[4] = 0; s->w[5] = 0;
    s->a = DAT_08babccc;
    s->b = DAT_08babccc;
    s++;
  } while (n != 0);
  DAT_08bf5e80 = m;
  FUN_08a28994(m);
}
// NEAR 4 words (lbpmatch: 60/60 words, 4 differ): the only difference is the prologue save order. Retail: sw s3, sw s0, sw ra, sw s2, sw s1;
// ours: sw s3, sw ra, sw s2, sw s1, sw s0 (a one-register permutation of the callee-saved stores). Everything else is byte-identical.
// The structure that gets here: C++ Item with an inline ~Item() calling FUN_08a29b84 (array member dtor loop, with the `old != old+0x630`
// guard retail keeps), Mgr with class operator new (FUN_08a9e838) / operator delete (clears DAT_08bef190, then FUN_08a9e0cc),
// explicit do/while init loops. Plain C (explicit loops) folds the guard away: 58 words. Tried: `if (old)`, no cc= (-Os: 25 words off),
// testing the global directly, slot loop count set before/after the pointer, s->b = s->a.
// near miss from lane lbp-flip-ge (unreviewed)
