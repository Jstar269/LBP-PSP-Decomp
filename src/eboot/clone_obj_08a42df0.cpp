/* LBPMATCH module=EBOOT.BIN start=0x08a42df0 end=0x08a42ee8 symbol=FUN_08a42df0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/clone_object_08a6a640.cpp; exact match verified; names and types await human review. */
extern "C" {
    void *FUN_08a9e838(int n);
    void FUN_08a49cd0(void *m, int k);
    void FUN_08a558d8(void *sub);
    void FUN_08a6aed4(void *m, void *a, void *b);
}

extern void *DAT_08bc4f40[];
extern void *DAT_08bc5070[];

struct Sub_08a42df0 {
    unsigned words[36];
};

struct Obj_08a42df0 {
    void **vt;
    char pad_04[0x260];
    Sub_08a42df0 sub_264;
    float f_2f4;
    unsigned char b_2f8;
    unsigned char b_2f9;
    unsigned char b_2fa;
    unsigned char pad_2fb;
    int u_2fc;
    unsigned char b_300;
    unsigned char pad_301[3];
    int u_304;
    int u_308;
    int pad_30c;
};

extern "C" Obj_08a42df0 *FUN_08a42df0(Obj_08a42df0 *a, void *b)
{
    Obj_08a42df0 *m = static_cast<Obj_08a42df0 *>(FUN_08a9e838(sizeof(Obj_08a42df0)));
    FUN_08a49cd0(m, 5);
    m->vt = DAT_08bc4f40;
    FUN_08a558d8(&m->sub_264);
    m->vt = DAT_08bc5070;
    m->u_308 = -1;
    m->f_2f4 = 0.0f;
    m->b_2f8 = 0;
    m->b_2f9 = 0;
    m->u_2fc = 0;
    m->b_300 = 0;
    m->u_304 = 0;
    FUN_08a6aed4(m, a, b);
    m->sub_264 = a->sub_264;
    m->f_2f4 = a->f_2f4;
    m->b_2f9 = a->b_2f9;
    m->b_2fa = a->b_2fa;
    return m;
}
