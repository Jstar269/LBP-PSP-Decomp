/* LBPMATCH module=EBOOT.BIN start=0x08a38dec end=0x08a38e7c symbol=FUN_08a38dec lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_08a5f598.cpp; exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(int n);
extern "C" void FUN_08a38dac(void *m, int k);
extern "C" void *FUN_0891a58c(void);
extern "C" void FUN_08919dc8(void *mgr, void *m);
extern "C" void FUN_08a9964c(void *m, void *a, void *b);
extern void *DAT_08bca7e0[];
extern void *DAT_08bc46f8[];
struct Obj_08a38dec {
    void **vt;
    int pad0[108];
    float f436;
};
extern "C" Obj_08a38dec *FUN_08a38dec(Obj_08a38dec *a, void *b)
{
    Obj_08a38dec *m = (Obj_08a38dec *)FUN_08a9e838(448);
    FUN_08a38dac(m, 2);
    m->vt = DAT_08bca7e0;
    FUN_08919dc8(FUN_0891a58c(), m);
    m->vt = DAT_08bc46f8;
    FUN_08a9964c(m, a, b);
    m->f436 = a->f436;
    return m;
}
