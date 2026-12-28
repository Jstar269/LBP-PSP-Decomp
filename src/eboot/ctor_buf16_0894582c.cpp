/* LBPMATCH module=EBOOT.BIN start=0x0894582c end=0x089458b4 symbol=_ZN12Obj_0894582cC1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/FUN_08909418_08909418.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_0894a258(void *p);
    void *FUN_08b9eb88(void *dst, int val, unsigned int n);
}
extern void *DAT_08bb71b8[], *DAT_08bb7230[], *DAT_08bb7248[];

struct Base1_0894582c {
    void **vtable;
    int refs;
    void *buf;
    int size;

    Base1_0894582c()
    {
        FUN_0894a258(this);
        refs = 1;
        vtable = DAT_08bb71b8;
        buf = 0;
        size = 0;
    }
};

struct Base2_0894582c {
    void **vtable;

    Base2_0894582c()
    {
        FUN_0894a258(this);
    }
};

struct Obj_0894582c : Base1_0894582c, Base2_0894582c {
    char data[16];

    Obj_0894582c();
};

Obj_0894582c::Obj_0894582c()
{
    Base1_0894582c::vtable = DAT_08bb7230;
    Base2_0894582c::vtable = DAT_08bb7248;
    FUN_08b9eb88(data, 0, sizeof(data));
    buf = data;
    size = sizeof(data);
}
