/* LBPMATCH module=EBOOT.BIN start=0x08a82148 end=0x08a821c4 symbol=FUN_08a82148 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_08a5f598.cpp; unverified fix2 exact match verified (Codex); names and types await human review. */
extern "C" void *FUN_08a9e838(int n);
extern "C" void FUN_08a38dac(void *m, int k);
extern "C" void FUN_08a9a114(void *m, void *a, void *b);
extern void *DAT_08bc8a00[];
struct Obj_08a82148 {
    void **vt;
    int pad0[118];
    int f476;
    int f480;
};
extern "C" Obj_08a82148 *FUN_08a82148(Obj_08a82148 *a, void *b)
{
    Obj_08a82148 *m = (Obj_08a82148 *)FUN_08a9e838(496);
    FUN_08a38dac(m, 42);
    m->vt = DAT_08bc8a00;
    FUN_08a9a114(m, a, b);
    m->f476 = a->f476;
    m->f480 = a->f480;
    return m;
}
