/* LBPMATCH module=EBOOT.BIN start=0x089504ac end=0x08950504 symbol=FUN_089504ac lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_08863590.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08a9df6c(void *p);
    void FUN_08a9e0cc(void *p);
}
extern void *DAT_08bb7ac8[], *DAT_08bb7a48[];

struct Obj_089504ac {
    void **vt;
    void *res;
    int f8;
};

extern "C" void FUN_089504ac(Obj_089504ac *o)
{
    o->vt = DAT_08bb7ac8;
    if (o->res) {
        FUN_08a9df6c(o->res);
        o->res = 0;
    }
    o->vt = DAT_08bb7a48;
    o->f8 = 0;
    FUN_08a9e0cc(o);
}
