/* LBPMATCH module=EBOOT.BIN start=0x08944ea0 end=0x08944ef0 symbol=_ZN12Obj_08944ea0C1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/ctor_089452dc.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08944bf0(void *p);
    void FUN_0894a258(void *p);
}
extern void *DAT_08bb73f0[], *DAT_08bb7404[];

struct Base1_08944ea0 {
    void **vtable;
    char unk_04[64];

    Base1_08944ea0()
    {
        FUN_08944bf0(this);
    }
};

struct Base2_08944ea0 {
    void **vtable;

    Base2_08944ea0()
    {
        FUN_0894a258(this);
    }
};

struct Obj_08944ea0 : Base1_08944ea0, Base2_08944ea0 {
    int field_48;
    int field_4c;
    int field_50;

    Obj_08944ea0();
};

Obj_08944ea0::Obj_08944ea0()
{
    Base1_08944ea0::vtable = DAT_08bb73f0;
    Base2_08944ea0::vtable = DAT_08bb7404;
    field_48 = 0;
    field_4c = 0;
    field_50 = 0;
}
