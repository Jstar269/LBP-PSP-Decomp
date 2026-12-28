/* LBPMATCH module=EBOOT.BIN start=0x08864ad8 end=0x08864b30 symbol=FUN_08864ad8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/FUN_0885d920.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_0887c328(void *g, void *s);
extern "C" void FUN_088648dc(void *o);
extern void *DAT_08bedba4;

struct Sub_08864ad8 {
    int unk_00;
    int state;
};
struct Obj_08864ad8 {
    int pad[50];
    Sub_08864ad8 sub; /* +0xc8 */
};

extern "C" int FUN_08864ad8(Obj_08864ad8 *o)
{
    Sub_08864ad8 *s = &o->sub;
    FUN_0887c328(DAT_08bedba4, s);
    if (s->state == 6)
        FUN_088648dc(o);
    return 1;
}
