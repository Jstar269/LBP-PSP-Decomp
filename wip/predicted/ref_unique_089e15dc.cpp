/* LBPMATCH module=EBOOT.BIN start=0x089e15dc end=0x089e16ac symbol=FUN_089e15dc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-d-20261121, claude-sonnet-5-5), in the form that fits the notes of wip/ref_unique_089e15dc.c; not compared with the retail code yet; names and types await human review. */
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);

struct Shared;
extern "C" void FUN_088050b8(Shared *s);   /* release */

struct Mutex {
  int id;
  void lock() { FUN_08ad3088(this); }
  void unlock() { FUN_08ad2810(this); }
};
struct Guard {
  Mutex &mutex;
  Guard(Mutex &m) : mutex(m) { mutex.lock(); }
  ~Guard() { mutex.unlock(); }
};
struct Shared {
  int pad0;
  int pad4;
  int count;                /* +0x08 */
  int pad12[2];
  Mutex mutex;              /* +0x14 */
  bool unique() { Guard guard(mutex); return count == 1; }
};
struct Ref {
  Shared *p;
  void reset()
  {
    Shared *old = p;
    p = 0;
    if (old)
      FUN_088050b8(old);
  }
};
struct Obj {
  unsigned x;
  int pad4[4];
  int list;                 /* +0x14 */
};
extern "C" void FUN_089e1548(void *list, Ref *r);

extern "C" void FUN_089e15dc(Obj *o, Ref *r, unsigned k)
{
  if (!r->p)
    return;
  if (o->x - k < 2 && r->p->unique()) {
    FUN_089e1548(&o->list, r);
    return;
  }
  r->reset();
}
// The test in its positive form with a bool unique() that holds a lock guard: both conditions branch around the push, and the two tail calls are laid out behind the inline
// release as the notes say (bnez q, release tail; j end). Length 52 and distance 26 agree with the notes.
