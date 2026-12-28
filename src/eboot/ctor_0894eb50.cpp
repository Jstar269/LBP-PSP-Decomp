/* LBPMATCH module=EBOOT.BIN start=0x0894eb50 end=0x0894ebcc symbol=FUN_0894eb50 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_089325ac.cpp; unverified fix2 exact match verified (Codex); names and types await human review. */
extern "C" void FUN_0894a258(void *p);
extern void *DAT_08bb7ab0[], *DAT_08bb78a8[], *DAT_08bb78bc[];

struct Obj_0894eb50 {
    void **vt;
    int f4;
    void **vt8;
    int f12, f16, f20, f24, f28, f32;
    char f36, f37, f38;
};

extern "C" void FUN_0894eb50(Obj_0894eb50 *o)
{
    FUN_0894a258(o);
    o->vt = DAT_08bb7ab0;
    o->f4 = 1;
    FUN_0894a258(&o->vt8);
    o->vt = DAT_08bb78a8;
    o->vt8 = DAT_08bb78bc;
    o->f12 = 0;
    o->f16 = 0;
    o->f20 = 0;
    o->f24 = 0;
    o->f28 = 0;
    o->f32 = 0;
    o->f36 = 0;
    o->f37 = 0;
    o->f38 = 0;
}
