/* LBPMATCH module=EBOOT.BIN start=0x08a69edc end=0x08a69f64 symbol=FUN_08a69edc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_08a5f598.cpp; unverified fix2 exact match verified (Codex); names and types await human review. */
extern "C" void *FUN_08a9e838(int n);
extern "C" void FUN_08a31dc8(void *m, int k);
extern "C" void FUN_08a6aed4(void *m, void *a, void *b);
extern void *DAT_08bc75c0[];
struct Obj_08a69edc {
    void **vt;
    int pad0[97];
    int f392;
    int pad1[48];
    int f588;
    int f592;
    int f596;
};
extern "C" Obj_08a69edc *FUN_08a69edc(Obj_08a69edc *a, void *b)
{
    Obj_08a69edc *m = (Obj_08a69edc *)FUN_08a9e838(608);
    FUN_08a31dc8(m, 29);
    m->vt = DAT_08bc75c0;
    m->f392 = 0;
    FUN_08a6aed4(m, a, b);
    m->f588 = a->f588;
    m->f592 = a->f592;
    m->f596 = a->f596;
    return m;
}
