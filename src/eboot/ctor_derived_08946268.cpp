/* LBPMATCH module=EBOOT.BIN start=0x08946268 end=0x089462d4 symbol=FUN_08946268 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_08945974.cpp; unverified fix2 exact match verified (Codex); names and types await human review. */
extern "C" {
    void FUN_08944bf0(void *o);
    void FUN_08a9c304(void *o, void *t);
    void FUN_0894a258(void *o);
}
extern void *DAT_08bb7270[], *DAT_08bb7378[], *DAT_08bb738c[];

struct Slice_08946268 {
    int a, b;
};

struct Obj_08946268 {
    void **vt;
    int pad[17];
    int sub72[6];
    int f96, f100;
    void **f104;
};

extern "C" void FUN_08946268(Obj_08946268 *o)
{
    FUN_08944bf0(o);
    o->vt = DAT_08bb7270;
    Slice_08946268 t;
    t.a = 0;
    t.b = 0;
    FUN_08a9c304(o->sub72, &t);
    o->f96 = 0;
    o->f100 = 0;
    FUN_0894a258(&o->f104);
    o->vt = DAT_08bb7378;
    o->f104 = DAT_08bb738c;
}
