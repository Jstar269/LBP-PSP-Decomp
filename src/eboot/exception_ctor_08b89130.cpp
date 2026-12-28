/* LBPMATCH module=EBOOT.BIN start=0x08b89130 end=0x08b89180 symbol=_ZN16Derived_08b89130C1ERK12Str_08b89130 lang=c++ cc=gcc404x-O2 */
/* Clone of src/eboot/exception_ctor_08b89588.cpp (lbpclone.py tag c25): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vd, Gemini 4 Neon), after src/eboot/f0899e45c_0899e45c.c; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08b8a800(void *dst, const void *src);
    void FUN_08b8cdc4(void *self);
    extern void *DAT_08bd8b60[];
}

struct Base_08b89130 {
    void **vt;
    Base_08b89130(void **v) : vt(v) {}
    ~Base_08b89130() { FUN_08b8cdc4(this); }
};

struct Str_08b89130 {
    void *data;
    Str_08b89130(const Str_08b89130 &o) { FUN_08b8a800(this, &o); }
};

struct Derived_08b89130 : Base_08b89130 {
    Str_08b89130 msg;
    Derived_08b89130(const Str_08b89130 &s);
};

Derived_08b89130::Derived_08b89130(const Str_08b89130 &s)
    : Base_08b89130(DAT_08bd8b60), msg(s)
{
}
