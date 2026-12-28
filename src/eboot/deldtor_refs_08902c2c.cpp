/* LBPMATCH module=EBOOT.BIN start=0x08902c2c end=0x08902cd8 symbol=FUN_08902c2c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" char DAT_08bb5b70[];
extern "C" char DAT_08bb4f48[];
extern "C" void FUN_0891077c(void *self);
extern "C" void FUN_08a9e0cc(void *p);
struct Counted_08902c2c {
    void **vptr;
    int rc;
    void Release() {
        if (--rc == 0)
            ((void (*)(Counted_08902c2c *))vptr[2])(this);
    }
};
struct Ref_08902c2c {
    Counted_08902c2c *p;
    ~Ref_08902c2c() { if (p) p->Release(); }
};
struct Holder_08902c2c { Ref_08902c2c refs[1]; };
struct Obj_08902c2c {
    void *vptr;
    char unk_04[24];
    Holder_08902c2c held;
};
extern "C" void FUN_08902c2c(Obj_08902c2c *self)
{
    self->vptr = DAT_08bb5b70;
    self->held.~Holder_08902c2c();
    self->vptr = DAT_08bb4f48;
    FUN_0891077c(self);
    FUN_08a9e0cc(self);
}
