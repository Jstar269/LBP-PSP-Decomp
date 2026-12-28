/* LBPMATCH module=EBOOT.BIN start=0x089323e0 end=0x0893246c symbol=FUN_089323e0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_089325ac.cpp; unverified fix2 exact match verified (Codex); names and types await human review. */
extern "C" {
    void FUN_0894a258(void *p);
    void FUN_08a9c304(void *o, void *t);
}
extern void *DAT_08bb6d40[], *DAT_08bb6cb8[], *DAT_08bb6ccc[];

struct Slice_089323e0 {
    int a, b;
};

struct Obj_089323e0 {
    void **vt;
    int f4;
    void **vt8;
    int f12;
    int sub16[6];
    int f40, f44, f48, f52, f56, f60, f64;
};

extern "C" void FUN_089323e0(Obj_089323e0 *o)
{
    FUN_0894a258(o);
    o->vt = DAT_08bb6d40;
    o->f4 = 1;
    FUN_0894a258(&o->vt8);
    o->vt = DAT_08bb6cb8;
    o->vt8 = DAT_08bb6ccc;
    Slice_089323e0 t;
    t.a = 0;
    t.b = 0;
    FUN_08a9c304(o->sub16, &t);
    o->f40 = 0;
    o->f44 = 0;
    o->f48 = 0;
    o->f52 = 0;
    o->f56 = 0;
    o->f60 = 2;
    o->f64 = 0;
}
