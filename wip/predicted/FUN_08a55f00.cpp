/* LBPMATCH module=EBOOT.BIN start=0x08a55f00 end=0x08a55fbc symbol=FUN_08a55f00 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp10a, Claude Sonnet 5.5), in the form that fits the notes of wip/FUN_08a55f00_lbp10a.c; not compared with the retail code yet; names and types await human review. */
extern "C" bool FUN_08954cc4(char *mode);

struct Buffer {
  char pad0[4];
  char *ptr;
  char pad8[12];
  int count;
  void advance(int n)
  {
    ptr += n;
    count += n;
  }
};

struct Cursor : Buffer {
  char pad18[0x18];
  char *mode;
};

struct Stream {
  Cursor *cur;
  void put(int v)
  {
    Cursor *c = cur;
    if (!FUN_08954cc4(c->mode))
      __builtin_memcpy(c->ptr, &v, 4);
    c->advance(4);
  }
};

extern "C" void FUN_08a55f00(Stream *s, const int *p)
{
  s->put(p[0]);
  s->put(p[1]);
}
// Ptr and count belong to a base class and are advanced in its member function, and ptr has the same pointer type as mode. GCC then no longer knows that the store of
// ptr and the later load of mode touch different fields, so both updates finish before the second write starts.
