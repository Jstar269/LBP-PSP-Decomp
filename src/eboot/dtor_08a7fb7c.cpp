/* LBPMATCH module=EBOOT.BIN start=0x08a7fb7c end=0x08a7fbf4 symbol=FUN_08a7fb7c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_0899e3bc.cpp; exact match verified; names and types await human review. */
extern "C" void *FUN_08a50fbc(void);
extern "C" void FUN_08a537dc(void *mgr, int id);
extern "C" void FUN_08a9bff8(void *p);
extern "C" void FUN_088050b8(void *p);
extern "C" void FUN_08a85da0(void *p);
extern void *DAT_08bc8700[];
struct Obj_08a7fb7c {
    void **vt;
    char pad0[612];
    void *f616;
    void *f620;
    int pad1[2];
    int f632;
    int pad2;
    char sub640[24];
    char sub664[24];
};
extern "C" void FUN_08a7fb7c(Obj_08a7fb7c *o)
{
    o->vt = DAT_08bc8700;
    FUN_08a537dc(FUN_08a50fbc(), o->f632);
    FUN_08a9bff8(o->sub664);
    FUN_08a9bff8(o->sub640);
    if (o->f620) FUN_088050b8(o->f620);
    if (o->f616) FUN_088050b8(o->f616);
    FUN_08a85da0(o);
}
