/* LBPMATCH module=EBOOT.BIN start=0x08a81ab4 end=0x08a81b48 symbol=FUN_08a81ab4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_08a5f598.cpp; unverified fix2 exact match verified (Codex); names and types await human review. */
extern "C" void *FUN_08a9e838(int n);
extern "C" void FUN_08a31dc8(void *m, int k);
extern "C" void FUN_08a6aed4(void *m, void *a, void *b);
extern void *DAT_08bc88c8[];
struct Obj_08a81ab4 {
    void **vt;
    int pad0[97];
    int f392;
    int pad1[48];
    float f588;
    float f592;
    unsigned char f596;
    unsigned char f597;
    unsigned char pad2[2];
    int f600;
    int f604;
};
extern "C" Obj_08a81ab4 *FUN_08a81ab4(Obj_08a81ab4 *a, void *b)
{
    Obj_08a81ab4 *m = (Obj_08a81ab4 *)FUN_08a9e838(608);
    FUN_08a31dc8(m, 41);
    m->vt = DAT_08bc88c8;
    m->f392 = 0;
    FUN_08a6aed4(m, a, b);
    m->f588 = a->f588;
    m->f592 = a->f592;
    m->f596 = a->f596;
    m->f597 = 0;
    m->f600 = 0;
    m->f604 = 0;
    return m;
}
