/* LBPMATCH module=EBOOT.BIN start=0x08949794 end=0x089497f0 symbol=FUN_08949794 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_089497f0.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08a9e0c4(void *p);
    void FUN_0894a260(void *p);
}
extern void *DAT_08bb76e0[], *DAT_08bb7730[];

struct Obj_08949794 {
    void **vt;
    int pad[10];
    int f44, f48;
    void *f52;
};

extern "C" void FUN_08949794(Obj_08949794 *o)
{
    o->vt = DAT_08bb76e0;
    if (o->f52) {
        FUN_08a9e0c4(o->f52);
        o->f52 = 0;
        o->f44 = 0;
        o->f48 = 0;
    }
    o->vt = DAT_08bb7730;
    FUN_0894a260(o);
}
