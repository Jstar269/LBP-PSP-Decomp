/* LBPMATCH module=EBOOT.BIN start=0x089720f8 end=0x089721d4 symbol=FUN_089720f8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5), in the form that fits the notes of wip/FUN_089720f8.c; not compared with the retail code yet; names and types await human review. */
extern "C" void FUN_08970ce4(void) __attribute__((weak));
extern "C" void FUN_088050b8(void *);   /* release */
extern "C" void FUN_08975ab4(void *);   /* destructor */
extern "C" void FUN_08a9e0cc(void *);   /* operator delete */

struct Ref {
  void *p;
  void reset()
  {
    void *old = p;
    p = 0;
    if (old)
      FUN_088050b8(old);
  }
};
struct Self {
  int pad0;
  void *a[2];
  Ref b[164];
  char pad1[676 - 12 - 164 * 4];
  void *p676;
  char pad2[700 - 680];
  unsigned char flags;
};
extern "C" void FUN_0897107c(Self *);

extern "C" void FUN_089720f8(Self *self)
{
  void *p = self->p676;
  if (p != 0 && FUN_08970ce4) {
    self->p676 = 0;
    FUN_088050b8(p);
  }
  for (int i = 0; i < 164; i++)
    self->b[i].reset();
  FUN_0897107c(self);
  self->flags &= 0xfe;
  for (unsigned i = 0; i < 2; i++) {
    void *q = self->a[i];
    if (q) {
      FUN_08975ab4(q);
      FUN_08a9e0cc(q);
      self->a[i] = 0;
    }
  }
}
// The 164 slots are counted references with an inline reset(), cleared in an indexed for loop: GCC then makes its own loop pointer (move s0,s1) and self stays in s1.
// Length 55, the registers of the notes (self s1, pointer s0, counters s2/s3) and the noted distance (23) agree.
