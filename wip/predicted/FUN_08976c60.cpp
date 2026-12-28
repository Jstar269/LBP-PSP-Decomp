/* LBPMATCH module=EBOOT.BIN start=0x08976c60 end=0x08976d18 symbol=FUN_08976c60 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5), in the form that fits the notes of wip/FUN_08976c60.c; not compared with the retail code yet; names and types await human review. */
inline void *operator new(unsigned, void *p) { return p; }

struct Lock { int x; };
extern Lock DAT_08bef8f4;
extern "C" void FUN_08ad3088(Lock *);
extern "C" void FUN_08ad2810(Lock *);

struct Rc {
  int count;
  void retain() { FUN_08ad3088(&DAT_08bef8f4); ++count; FUN_08ad2810(&DAT_08bef8f4); }
};
struct Head {
  int a;
  Head(const Head &o) : a(o.a) {}
};
struct Str : Head {
  int b;
  int c;
  Rc *rc;
  void set(int x, int y, Rc *r)
  {
    rc = r;
    b = x;
    c = y;
    if (rc)
      rc->retain();
  }
  Str(const Str &o) : Head(o) { set(o.b, o.c, o.rc); }
};
struct Record {
  Str s;
  int f16;
  int f20;
  unsigned char f24, f25, f26;
  short f28, f30;
  Record(const Str &str, int d, int f, int g) : s(str), f16(d), f20(0), f24(f), f25(0), f26(g), f28(0), f30(0) {}
};

extern "C" void FUN_08976c60(Record *self, const Str &src, int d, int f, int g)
{
  new (self) Record(src, d, f, g);
}
// A constructor with an initialiser list in member order gives the noted order of the last stores (sh 30, sw 20, sb 25, sh 28). The first word is copied by a base class; the other three
// go through an inline setter that stores the pointer first. Target worked out from the notes (9 words); the order of the two middle stores is inferred.
