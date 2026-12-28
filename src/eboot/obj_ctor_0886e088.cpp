/* LBPMATCH module=EBOOT.BIN start=0x0886e088 end=0x0886e10c symbol=FUN_0886e088 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_089d2c68.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_0886e018(void *o, int kind);
extern "C" void FUN_08b9eb88(void *p, int c, unsigned n);
extern void *DAT_08bb03e0[];

struct Obj_0886e088 {
    void **vt;
    int pad[11];
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
    int f4c;
    unsigned char buf50[16];
    int f60;
    int f64;
};

extern "C" void FUN_0886e088(Obj_0886e088 *o, int a, int b)
{
    FUN_0886e018(o, 6);
    o->vt = DAT_08bb03e0;
    o->f30 = 0;
    o->f34 = 0;
    o->f38 = 0;
    o->f3c = 0;
    o->f40 = 0;
    o->f44 = 0;
    o->f48 = 0;
    o->f4c = 0;
    FUN_08b9eb88(o->buf50, 0, 16);
    o->f60 = a;
    o->f64 = b;
}
