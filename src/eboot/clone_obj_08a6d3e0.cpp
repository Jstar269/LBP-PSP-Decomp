/* LBPMATCH module=EBOOT.BIN start=0x08a6d3e0 end=0x08a6d46c symbol=FUN_08a6d3e0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_08a5f598.cpp; exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(int n);
extern "C" void FUN_08a31dc8(void *m, int k);
extern "C" void FUN_08a321c4(void *a, int b);
extern void *DAT_08bc7c40[];
struct Inner_08a6d3e0 { int pad; int f4; };
struct Sub_08a6d3e0 { int pad[21]; Inner_08a6d3e0 *inner; };
struct Obj_08a6d3e0 {
    void **vt;
    int pad0[97];
    int f392;
    int pad1[72];
    Sub_08a6d3e0 *sub;
};
extern void (*DAT_08bc7d64)(Obj_08a6d3e0 *, Obj_08a6d3e0 *, void *);
extern "C" Obj_08a6d3e0 *FUN_08a6d3e0(Obj_08a6d3e0 *a, void *b)
{
    Obj_08a6d3e0 *m = (Obj_08a6d3e0 *)FUN_08a9e838(704);
    FUN_08a31dc8(m, 34);
    m->vt = DAT_08bc7c40;
    m->f392 = 0;
    DAT_08bc7d64(m, a, b);
    FUN_08a321c4(a, a->sub->inner->f4);
    return m;
}
