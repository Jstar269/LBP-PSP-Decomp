/* LBPMATCH module=EBOOT.BIN start=0x08924338 end=0x08924390 symbol=FUN_08924338 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_08863590.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08a9e0c4(void *p);
    void FUN_0894a260(void *p);
}
extern void *DAT_08bb6b18[], *DAT_08bb6b28[];

struct Obj_08924338 {
    void **vt;
    int pad[13];
    int f56;
    void *res;
};

extern "C" void FUN_08924338(Obj_08924338 *o)
{
    o->vt = DAT_08bb6b18;
    if (o->res) {
        FUN_08a9e0c4(o->res);
        o->res = 0;
    }
    o->vt = DAT_08bb6b28;
    o->f56 = 0;
    FUN_0894a260(o);
}
