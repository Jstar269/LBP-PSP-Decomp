/* LBPMATCH module=EBOOT.BIN start=0x08949854 end=0x089498e8 symbol=_ZN12Obj_08949854C1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/obj_ctor_08949724.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_0894a258(void *p);
    void *FUN_08b9eb88(void *p, int v, unsigned n);
}
extern void *DAT_08bb76d0[], *DAT_08bb76f0[];

struct Elem_08949854 {
    int p;
    Elem_08949854() : p(0) {}
};

struct Base_08949854 {
    void **vtable;
    int field_04;
    int field_08;
    int field_0c;
    int field_10;
    int field_14;
    char field_18[20];
    unsigned char flag_2c;
    char pad_2d[3];

    Base_08949854()
    {
        FUN_0894a258(this);
        vtable = DAT_08bb76d0;
        field_04 = 1;
        field_08 = 0;
        field_0c = 0;
        field_10 = 0;
        field_14 = 0;
        FUN_08b9eb88(field_18, 0, sizeof(field_18));
        flag_2c = 1;
    }
};

struct Obj_08949854 : Base_08949854 {
    Elem_08949854 arr_30[3];
    char tail_3c[60];

    Obj_08949854();
};

Obj_08949854::Obj_08949854()
{
    vtable = DAT_08bb76f0;
    FUN_08b9eb88(tail_3c, 0, sizeof(tail_3c));
}
