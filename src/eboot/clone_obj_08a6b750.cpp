/* LBPMATCH module=EBOOT.BIN start=0x08a6b750 end=0x08a6b808 symbol=FUN_08a6b750 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/clone_obj_08a82148.cpp; exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(int n);
extern "C" void FUN_08a31dc8(void *m, int k);
extern "C" void FUN_08a5f3dc(void *m, void *a, void *b);
extern void *DAT_08bc7890[];

struct Obj_08a6b750 {
    void **vt;
    char pad_04[0x184];
    int unk_188;
    char pad_18c[0xa5];
    unsigned char b_231;
    unsigned char b_232;
    unsigned char b_233;
    int f_234;
    int f_238;
    int f_23c;
    int f_240;
    int f_244;
    int f_248;
    int pad_24c;
};

extern "C" Obj_08a6b750 *FUN_08a6b750(Obj_08a6b750 *a, void *b)
{
    Obj_08a6b750 *m = static_cast<Obj_08a6b750 *>(FUN_08a9e838(sizeof(Obj_08a6b750)));
    FUN_08a31dc8(m, 31);
    m->vt = DAT_08bc7890;
    m->unk_188 = 0;
    FUN_08a5f3dc(m, a, b);
    m->b_231 = a->b_231;
    m->b_232 = a->b_232;
    m->b_233 = a->b_233;
    m->f_234 = a->f_234;
    m->f_238 = a->f_238;
    m->f_23c = a->f_23c;
    m->f_240 = a->f_240;
    m->f_244 = a->f_244;
    m->f_248 = a->f_248;
    return m;
}
