/* LBPMATCH module=EBOOT.BIN start=0x08978658 end=0x089786f4 symbol=FUN_08978658 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5), in the form that fits the notes of wip/FUN_08978658.c; not compared with the retail code yet; names and types await human review. */
extern "C" void FUN_08adb8a4(void *);   /* operator delete */

struct Ref {
  virtual void destroy();
  int count;
};
struct Handle {
  Ref *p;
  Handle(const Handle &o) : p(o.p) { if (p) ++p->count; }
  ~Handle()
  {
    Ref *r = p;
    if (r && --r->count == 0) {
      r->destroy();
      FUN_08adb8a4(r);
    }
  }
};
struct Res { char pad[52]; int f52; };
struct Self {
  char pad0[20];
  int f20;
  char pad1[8];
  int f32;
  char pad2[8];
  Handle handle;            /* +0x2c */
};
extern "C" Res *FUN_0896be94(int a, int b, const Handle &handle);
extern "C" void FUN_089757c0(int);

extern "C" void FUN_08978658(Self *self)
{
  Res *r = FUN_0896be94(self->f20, self->f32, Handle(self->handle));
  if (r)
    FUN_089757c0(r->f52);
}
// The third argument is a temporary counted handle made in the call; the first two members have the type of the count (int), so their loads must come before ++count
// and before the store of the temporary. Every statement of the notes, the length (39) and the noted distance (33) agree.
