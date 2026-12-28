/* LBPMATCH module=EBOOT.BIN start=0x089668b4 end=0x08966998 symbol=FUN_089668b4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5), in the form that fits the notes of wip/FUN_089668b4.c; not compared with the retail code yet; names and types await human review. */
extern "C" {
struct Obj;
struct Key;
extern char DAT_08bb8860[];
unsigned FUN_08adbd60(const char *s);
void *FUN_08a9e838(int n);
void FUN_089d5884(Obj *o, short a, short b, short c, short d, Key key);
void FUN_089d5bfc(Obj *o, int a, int b, int c);
void *FUN_08965c98(void);
void FUN_089667c0(Obj *o);
void FUN_08965dec(Obj *o);
}
struct VT { int pad[13]; void (*f34)(Obj *, void *); };
struct Obj { const VT *vt; };

/* Key of a name: the complemented hash. */
struct Key {
  unsigned value;
  Key(const char *name) { value = ~FUN_08adbd60(name); }
};

extern "C" Obj *FUN_089668b4(short a, short b, short c, short d, int e, int f)
{
  Key key(DAT_08bb8860);
  Obj *o = (Obj *)FUN_08a9e838(276);
  FUN_089d5884(o, a, b, c, d, key);
  FUN_089d5bfc(o, e, f, 0);
  o->vt->f34(o, FUN_08965c98());
  FUN_089667c0(o);
  FUN_08965dec(o);
  return o;
}
// The key is a C++ class built from the name and passed by value (lang=c++, was c99): a plain unsigned is forwarded into the call, a class value is computed where it is built.
