/* LBPMATCH module=EBOOT.BIN start=0x08949b18 end=0x08949c00 symbol=_ZN12Obj_08949b18C1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" {
    void FUN_0894a258(void *p);
    void *FUN_08b9eb88(void *p, int v, unsigned int n);
}
extern void *DAT_08bb76d0[], *DAT_08bb7710[];

struct Elem_08949b18 {
    int p;
    Elem_08949b18() : p(0) {}
};

template <unsigned int N>
struct ZeroBuf_08949b18 {
    char data[N];
    ZeroBuf_08949b18() { FUN_08b9eb88(data, 0, sizeof(data)); }
};

struct Base_08949b18 {
    void **vtable;
    int field_04;
    int field_08;
    int field_0c;
    int field_10;
    int field_14;
    char field_18[20];
    unsigned char flag_2c;
    char pad_2d[3];

    Base_08949b18()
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

struct Tail_08949b18 {
    int field_00;
    int pad_04;
    long long field_08;
    long long field_10;

    void clear_times()
    {
        field_08 = 0;
        field_10 = 0;
    }
};

struct Obj_08949b18 : Base_08949b18 {
    Elem_08949b18 arr_30[3];
    ZeroBuf_08949b18<128> buf_3c;
    ZeroBuf_08949b18<128> buf_bc;
    ZeroBuf_08949b18<1024> buf_13c;
    int unk_53c;
    ZeroBuf_08949b18<13> buf_540;
    char pad_54d[3];
    Tail_08949b18 tail_550;

    Obj_08949b18();
};

Obj_08949b18::Obj_08949b18()
{
    vtable = DAT_08bb7710;
    tail_550.clear_times();
    tail_550.field_00 = 0;
}
