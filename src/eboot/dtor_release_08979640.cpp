/* LBPMATCH module=EBOOT.BIN start=0x08979640 end=0x08979690 symbol=FUN_08979640 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/FUN_08863590.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_08970b6c(void *p);
extern "C" void FUN_08a9e0cc(void *p);
extern void *DAT_08bbd920[], *DAT_08babc90[];

struct Obj_08979640 {
    void **vt;
    int pad[3];
    void *res;
};

extern "C" void FUN_08979640(Obj_08979640 *o)
{
    o->vt = DAT_08bbd920;
    if (o->res)
        FUN_08970b6c(o->res);
    o->vt = DAT_08babc90;
    FUN_08a9e0cc(o);
}
