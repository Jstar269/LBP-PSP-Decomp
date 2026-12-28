/* LBPMATCH module=EBOOT.BIN start=0x08a4330c end=0x08a433ec symbol=FUN_08a4330c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/clone_obj_08a38dec.cpp; exact match verified; names and types await human review. */
extern "C" {
    void *FUN_08a9e838(int n);
    void FUN_08a49cd0(void *m, int k);
    void FUN_08a558d8(void *sub);
    void FUN_08a6aed4(void *m, void *a, void *b);
}

extern void *DAT_08bc4f40[];
extern void *DAT_08bc52d0[];

struct Sub_08a4330c {
    unsigned words[36];
};

struct Obj_08a4330c {
    void **vt;
    char pad_04[0x260];
    Sub_08a4330c sub_264;
    float f_2f4;
    unsigned char b_2f8;
    unsigned char b_2f9;
    unsigned char pad_2fa[2];
    int u_2fc;
};

extern "C" Obj_08a4330c *FUN_08a4330c(Obj_08a4330c *a, void *b)
{
    Obj_08a4330c *m = static_cast<Obj_08a4330c *>(FUN_08a9e838(sizeof(Obj_08a4330c)));
    FUN_08a49cd0(m, 4);
    m->vt = DAT_08bc4f40;
    FUN_08a558d8(&m->sub_264);
    m->vt = DAT_08bc52d0;
    m->f_2f4 = 0.0f;
    m->b_2f8 = 0;
    m->b_2f9 = 0;
    m->u_2fc = 0;
    FUN_08a6aed4(m, a, b);
    m->sub_264 = a->sub_264;
    m->f_2f4 = a->f_2f4;
    m->b_2f9 = a->b_2f9;
    return m;
}
