/* LBPMATCH module=EBOOT.BIN start=0x08b88d60 end=0x08b88dc8 symbol=_ZN16Failure_08b88d60C1ERK12Str_08b88d60 lang=c++ cc=gcc404x-O2 */
/* Clone of src/eboot/ios_failure_ctor_08b88dc8.cpp (lbpclone.py tag c26): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wd, Gemini 4 Neon), after src/eboot/exception_ctor_08b89588.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08b8a800(void *dst, const void *src);
    void FUN_08b8cdc4(void *self);
    extern void *DAT_08bd8b08[];
}

struct Base_08b88d60 {
    void **vt;
    Base_08b88d60(void **v) : vt(v) {}
    ~Base_08b88d60() { FUN_08b8cdc4(this); }
};

struct Str_08b88d60 {
    void *data;
    Str_08b88d60(const Str_08b88d60 &o) { FUN_08b8a800(this, &o); }
};

struct Failure_08b88d60 : Base_08b88d60 {
    Str_08b88d60 msg;
    Failure_08b88d60(const Str_08b88d60 &s) throw();
};

Failure_08b88d60::Failure_08b88d60(const Str_08b88d60 &s) throw()
    : Base_08b88d60(DAT_08bd8b08), msg(s)
{
}
