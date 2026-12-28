/* LBPMATCH module=EBOOT.BIN start=0x08a32618 end=0x08a326a0 symbol=FUN_08a32618 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_08a1f8a4.cpp; exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(int n);
extern "C" void FUN_08a31dc8(void *m, int k);
extern "C" void FUN_08a321c4(void *a, int b);
extern void *DAT_08bc3e60[];
struct Sub_08a32618 { int pad; int f4; };
struct Obj_08a32618 {
    void **vt;
    int pad0[97];
    int f392;
    int pad1[50];
    Sub_08a32618 *sub;
};
extern "C" Obj_08a32618 *FUN_08a32618(Obj_08a32618 *a, void *b)
{
    Obj_08a32618 *m = (Obj_08a32618 *)FUN_08a9e838(720);
    FUN_08a31dc8(m, 0);
    void **vt = DAT_08bc3e60;
    m->f392 = 0;
    m->vt = vt;
    m->sub = 0;
    ((void (*)(Obj_08a32618 *, Obj_08a32618 *, void *))vt[73])(m, a, b);
    FUN_08a321c4(a, a->sub->f4);
    return m;
}
