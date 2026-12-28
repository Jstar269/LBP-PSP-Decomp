/* LBPMATCH module=EBOOT.BIN start=0x0886bef0 end=0x0886bf48 symbol=FUN_0886bef0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_0885d920.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_0887c328(void *g, void *s);
extern "C" void FUN_0886bcc4(void *o);
extern void *DAT_08bedba4;

struct Sub_0886bef0 {
    int a;
    int state;
};

struct Obj_0886bef0 {
    int pad[50];
    Sub_0886bef0 sub;
};

extern "C" int FUN_0886bef0(Obj_0886bef0 *o)
{
    Sub_0886bef0 *s = &o->sub;
    FUN_0887c328(DAT_08bedba4, s);
    if (s->state == 6)
        FUN_0886bcc4(o);
    return 1;
}
