/* LBPMATCH module=EBOOT.BIN start=0x089456e4 end=0x0894576c symbol=_ZN12Obj_089456e4C1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/FUN_08909418_08909418.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_0894a258(void *p);
    void *FUN_08b9eb88(void *dst, int val, unsigned int n);
}
extern void *DAT_08bb71b8[], *DAT_08bb7200[], *DAT_08bb721c[];

struct Base1_089456e4 {
    void **vtable;
    int refs;
    void *buf;
    int size;

    Base1_089456e4()
    {
        FUN_0894a258(this);
        refs = 1;
        vtable = DAT_08bb71b8;
        buf = 0;
        size = 0;
    }
};

struct Base2_089456e4 {
    void **vtable;

    Base2_089456e4()
    {
        FUN_0894a258(this);
    }
};

struct Obj_089456e4 : Base1_089456e4, Base2_089456e4 {
    char data[440];

    Obj_089456e4();
};

Obj_089456e4::Obj_089456e4()
{
    Base1_089456e4::vtable = DAT_08bb7200;
    Base2_089456e4::vtable = DAT_08bb721c;
    FUN_08b9eb88(data, 0, sizeof(data));
    buf = data;
    size = sizeof(data);
}
