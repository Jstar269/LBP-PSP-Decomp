/* LBPMATCH module=EBOOT.BIN start=0x08a57868 end=0x08a578ec symbol=FUN_08a57868 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_08a5f598.cpp; exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(int n);
extern "C" void FUN_08a57820(void *m, int k);
extern "C" void FUN_08a3ec58(void *m, void *a, void *b);
extern void *DAT_08bc61d0[];
extern void *DAT_08bc630c[];
struct Obj_08a57868 {
    void **vt0;
    int pad0[146];
    void **vt2;
    int pad1[8];
    int f624;
};
extern "C" Obj_08a57868 *FUN_08a57868(void *a, void *b)
{
    Obj_08a57868 *m = (Obj_08a57868 *)FUN_08a9e838(640);
    FUN_08a57820(m, 14);
    m->vt0 = DAT_08bc61d0;
    m->vt2 = DAT_08bc630c;
    FUN_08a3ec58(m, a, b);
    m->f624 = 0x7fffffff;
    return m;
}
