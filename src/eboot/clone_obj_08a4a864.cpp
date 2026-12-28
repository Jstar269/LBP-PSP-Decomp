/* LBPMATCH module=EBOOT.BIN start=0x08a4a864 end=0x08a4a8f8 symbol=FUN_08a4a864 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(int n);
extern "C" void FUN_08a38dac(void *m, int k);
extern "C" void FUN_08a9a114(void *m, void *a, void *b);
extern void *DAT_08bc5b40[];
struct Pair_08a4a864 { int a, b; };
struct Obj_08a4a864 {
    void **vt;
    int pad0[118];
    Pair_08a4a864 pair;
    unsigned char f484;
    unsigned char pad1[3];
    int f488;
    int f492;
    float f496;
};
extern "C" Obj_08a4a864 *FUN_08a4a864(Obj_08a4a864 *a, void *b)
{
    Obj_08a4a864 *m = (Obj_08a4a864 *)FUN_08a9e838(512);
    FUN_08a38dac(m, 12);
    m->vt = DAT_08bc5b40;
    FUN_08a9a114(m, a, b);
    m->pair = a->pair;
    m->f492 = a->f492;
    m->f496 = a->f496;
    m->f484 = 0;
    m->f488 = 0;
    return m;
}
