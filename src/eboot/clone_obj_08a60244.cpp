/* LBPMATCH module=EBOOT.BIN start=0x08a60244 end=0x08a602c8 symbol=FUN_08a60244 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_08a5f598.cpp; exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(int n);
extern "C" void FUN_08a35bc4(void *m, int k);
extern "C" void FUN_08a355d0(void *m, void *a, void *b);
extern void *DAT_08bc6aa8[];
extern void *DAT_08bc6bfc[];
struct Obj_08a60244 {
    void **vt0;
    int pad0[146];
    void **vt2;
    int pad1[41];
    int f756;
    int f760;
};
extern "C" Obj_08a60244 *FUN_08a60244(Obj_08a60244 *a, void *b)
{
    Obj_08a60244 *m = (Obj_08a60244 *)FUN_08a9e838(768);
    FUN_08a35bc4(m, 19);
    m->vt0 = DAT_08bc6aa8;
    m->vt2 = DAT_08bc6bfc;
    FUN_08a355d0(m, a, b);
    m->f756 = a->f756;
    m->f760 = 0;
    return m;
}
