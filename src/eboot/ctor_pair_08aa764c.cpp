/* LBPMATCH module=EBOOT.BIN start=0x08aa764c end=0x08aa76c4 symbol=FUN_08aa764c lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/ctor_pair_08aa6fdc.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
extern "C" void *DAT_08bab530[];
extern "C" void *DAT_08bcb214[];
extern "C" void *DAT_08bcb1c8[];
extern "C" const int DAT_08bcb434;
extern "C" void FUN_08aa6ca8(void *self, int a, int b, int c, int d);

struct Base1_08aa764c {
    void **vptr;
    int a;
    int b;
};

struct Base2_08aa764c {
    void **vptr;
    int unk_04;
    int unk_08;
    int unk_0c;
    int unk_10;
    int e;
};

struct Obj_08aa764c {
    Base1_08aa764c b1;
    Base2_08aa764c b2;
};

extern "C" void FUN_08aa764c(Obj_08aa764c *self, int a, int b, int c, int e)
{
    self->b1.vptr = DAT_08bab530;
    self->b1.a = a;
    self->b1.b = b;
    Base2_08aa764c *b2 = &self->b2;
    FUN_08aa6ca8(b2, a, b, c, DAT_08bcb434);
    self->b1.vptr = DAT_08bcb1c8;
    self->b2.vptr = DAT_08bcb214;
    b2->e = e;
}
