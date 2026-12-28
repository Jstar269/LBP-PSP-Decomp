/* LBPMATCH module=EBOOT.BIN start=0x0894e758 end=0x0894e7c8 symbol=FUN_0894e758 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_0884d590.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_0894a258(void *p);
    void FUN_088b849c(void *p);
}
extern void *DAT_08bb7a88[], *DAT_08bb78d0[], *DAT_08bb78e4[];

struct Obj_0894e758 {
    void **vt;
    int f4;
    void **f8;
    int f12;
    char sub16[24];
    char sub40[24];
    char sub64[24];
};

extern "C" void FUN_0894e758(Obj_0894e758 *o)
{
    FUN_0894a258(o);
    o->vt = DAT_08bb7a88;
    o->f4 = 1;
    FUN_0894a258(&o->f8);
    o->vt = DAT_08bb78d0;
    o->f8 = DAT_08bb78e4;
    o->f12 = 0;
    FUN_088b849c(o->sub16);
    FUN_088b849c(o->sub40);
    FUN_088b849c(o->sub64);
}
