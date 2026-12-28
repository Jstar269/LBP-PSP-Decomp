/* LBPMATCH module=EBOOT.BIN start=0x089fd564 end=0x089fd5e8 symbol=FUN_089fd564 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_08a1f8a4.cpp; exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(int n);
extern "C" void FUN_089fb0c8(void *m, int a, int b);
extern "C" void FUN_089fcdc8(void *m, void *a);
extern void *DAT_08bc2de8[];
struct Obj_089fd564 {
    void **vt;
    char pad0[181];
    unsigned char f185;
    char pad1[18];
    int f204;
    char pad2[40];
    int f248;
    int f252;
    int f256;
};
extern "C" Obj_089fd564 *FUN_089fd564(void *a, int b)
{
    Obj_089fd564 *m = (Obj_089fd564 *)FUN_08a9e838(272);
    FUN_089fb0c8(m, 0, 0);
    m->vt = DAT_08bc2de8;
    m->f185 = 1;
    m->f248 = 0;
    m->f252 = 0;
    m->f256 = 0;
    FUN_089fcdc8(m, a);
    m->f204 = b;
    return m;
}
