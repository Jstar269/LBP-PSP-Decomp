/* LBPMATCH module=EBOOT.BIN start=0x08b89588 end=0x08b895d8 symbol=_ZN16Derived_08b89588C1ERK12Str_08b89588 lang=c++ cc=gcc404x-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vd, Gemini 4 Neon), after src/eboot/f0899e45c_0899e45c.c; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08b8a800(void *dst, const void *src);
    void FUN_08b8cdc4(void *self);
    extern void *DAT_08bd8b78[];
}

struct Base_08b89588 {
    void **vt;
    Base_08b89588(void **v) : vt(v) {}
    ~Base_08b89588() { FUN_08b8cdc4(this); }
};

struct Str_08b89588 {
    void *data;
    Str_08b89588(const Str_08b89588 &o) { FUN_08b8a800(this, &o); }
};

struct Derived_08b89588 : Base_08b89588 {
    Str_08b89588 msg;
    Derived_08b89588(const Str_08b89588 &s);
};

Derived_08b89588::Derived_08b89588(const Str_08b89588 &s)
    : Base_08b89588(DAT_08bd8b78), msg(s)
{
}
