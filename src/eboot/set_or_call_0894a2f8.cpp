/* LBPMATCH module=EBOOT.BIN start=0x0894a2f8 end=0x0894a33c symbol=FUN_0894a2f8 lang=c++ */
/* Clone of src/eboot/set_or_call_0891d6ec.cpp (lbpclone.py tag a1224f): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_0894a2f8 {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4();
    virtual void query(int *out);
    char unk_04[12];
    char unk_10;
};
extern "C" bool FUN_0894a2f8(Obj_0894a2f8 *self, int unused, int *out, int unused2, bool immediate)
{
    if (immediate) {
        self->unk_10 = 1;
        *out = 0;
    } else {
        self->query(out);
    }
    return true;
}
