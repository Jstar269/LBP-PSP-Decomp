/* LBPMATCH module=EBOOT.BIN start=0x0890224c end=0x089022f8 symbol=FUN_0890224c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" char DAT_08bb5b30[];
extern "C" char DAT_08bb4f48[];
extern "C" void FUN_0891077c(void *self);
extern "C" void FUN_08a9e0cc(void *p);
struct Counted_0890224c {
    void **vptr;
    int rc;
    void Release() {
        if (--rc == 0)
            ((void (*)(Counted_0890224c *))vptr[2])(this);
    }
};
struct Ref_0890224c {
    Counted_0890224c *p;
    ~Ref_0890224c() { if (p) p->Release(); }
};
struct Holder_0890224c { Ref_0890224c refs[1]; };
struct Obj_0890224c {
    void *vptr;
    char unk_04[24];
    Holder_0890224c held;
};
extern "C" void FUN_0890224c(Obj_0890224c *self)
{
    self->vptr = DAT_08bb5b30;
    self->held.~Holder_0890224c();
    self->vptr = DAT_08bb4f48;
    FUN_0891077c(self);
    FUN_08a9e0cc(self);
}
