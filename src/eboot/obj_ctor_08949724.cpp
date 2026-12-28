/* LBPMATCH module=EBOOT.BIN start=0x08949724 end=0x08949794 symbol=FUN_08949724 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/obj_ctor_08949a70.cpp; exact match verified; names and types await human review. */
extern "C" {
    void *FUN_08b9eb88(void *p, int v, unsigned int n);
    void FUN_0894a258(void *p);
}
extern void *DAT_08bb76d0[], *DAT_08bb76e0[];

struct Obj_08949724 {
    void **vtable;
    int field_04;
    int field_08;
    int field_0c;
    int field_10;
    int field_14;
    char field_18[20];
    char field_2c[12];
};

extern "C" void FUN_08949724(Obj_08949724 *o)
{
    FUN_0894a258(o);
    o->field_04 = 1;
    o->vtable = DAT_08bb76d0;
    o->field_08 = 0;
    o->field_0c = 0;
    o->field_10 = 0;
    o->field_14 = 0;
    FUN_08b9eb88(o->field_18, 0, sizeof(o->field_18));
    o->vtable = DAT_08bb76e0;
    FUN_08b9eb88(o->field_2c, 0, sizeof(o->field_2c));
}
