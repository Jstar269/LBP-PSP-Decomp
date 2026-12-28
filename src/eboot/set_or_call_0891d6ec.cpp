/* LBPMATCH module=EBOOT.BIN start=0x0891d6ec end=0x0891d730 symbol=FUN_0891d6ec lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_0891d6ec {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4();
    virtual void query(int *out);
    char unk_04[12];
    char unk_10;
};
extern "C" bool FUN_0891d6ec(Obj_0891d6ec *self, int unused, int *out, int unused2, bool immediate)
{
    if (immediate) {
        self->unk_10 = 1;
        *out = 0;
    } else {
        self->query(out);
    }
    return true;
}
