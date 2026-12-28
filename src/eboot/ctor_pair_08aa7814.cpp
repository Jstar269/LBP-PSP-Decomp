/* LBPMATCH module=EBOOT.BIN start=0x08aa7814 end=0x08aa788c symbol=FUN_08aa7814 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/ctor_pair_08aa6fdc.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
extern "C" void *DAT_08bab530[];
extern "C" void *DAT_08bcb214[];
extern "C" void *DAT_08bcb1c8[];
extern "C" const int DAT_08bcb434;
extern "C" void FUN_08aa6ca8(void *self, int a, int b, int c, int d);

struct Base1_08aa7814 {
    void **vptr;
    int a;
    int b;
};

struct Base2_08aa7814 {
    void **vptr;
    int unk_04;
    int unk_08;
    int unk_0c;
    int unk_10;
    int e;
};

struct Obj_08aa7814 {
    Base1_08aa7814 b1;
    Base2_08aa7814 b2;
};

extern "C" void FUN_08aa7814(Obj_08aa7814 *self, int a, int b, int c, int e)
{
    self->b1.vptr = DAT_08bab530;
    self->b1.a = a;
    self->b1.b = b;
    Base2_08aa7814 *b2 = &self->b2;
    FUN_08aa6ca8(b2, a, b, c, DAT_08bcb434);
    self->b1.vptr = DAT_08bcb1c8;
    self->b2.vptr = DAT_08bcb214;
    b2->e = e;
}
