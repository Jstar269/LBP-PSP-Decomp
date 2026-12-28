/* LBPMATCH module=EBOOT.BIN start=0x0886c09c end=0x0886c11c symbol=FUN_0886c09c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_08957650.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_08879430(void *o, int a, int (*fn)(void *), int n);
extern "C" int FUN_0886bef0(void *o);
extern "C" void FUN_0886bf48(void *p);
extern "C" void FUN_0886b790(void *p);
extern void *DAT_08bb0230[];
extern void *DAT_08bb0268[];

struct Elem_0886c09c {
    int w[4];
};

struct Obj_0886c09c {
    void **vt0;
    int pad04[2];
    void **vt3;
    int pad10[46];
    unsigned char sub_c8[208];
    Elem_0886c09c arr[16];
    int unk_298;
};

extern "C" void FUN_0886c09c(Obj_0886c09c *o, int a)
{
    FUN_08879430(o, a, FUN_0886bef0, 3);
    o->vt0 = DAT_08bb0230;
    o->vt3 = DAT_08bb0268;
    FUN_0886bf48(o->sub_c8);
    Elem_0886c09c *p = o->arr;
    int n = 16;
    do {
        FUN_0886b790(p);
        p++;
    } while (--n);
    o->unk_298 = 0;
}
