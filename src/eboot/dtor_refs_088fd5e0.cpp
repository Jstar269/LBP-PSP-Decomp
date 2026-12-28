/* LBPMATCH module=EBOOT.BIN start=0x088fd5e0 end=0x088fd684 symbol=FUN_088fd5e0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" char DAT_08bb59c0[];
extern "C" char DAT_08bb4f48[];
extern "C" void FUN_0891077c(void *self);

struct Counted_088fd5e0 {
    void **vptr;
    int rc;
    void Release() {
        if (--rc == 0)
            ((void (*)(Counted_088fd5e0 *))vptr[2])(this);
    }
};
struct Ref_088fd5e0 {
    Counted_088fd5e0 *p;
    ~Ref_088fd5e0() { if (p) p->Release(); }
};
struct Holder_088fd5e0 { Ref_088fd5e0 refs[1]; };
struct Obj_088fd5e0 {
    void *vptr;
    char unk_04[24];
    Holder_088fd5e0 held;
};
extern "C" void FUN_088fd5e0(Obj_088fd5e0 *self)
{
    self->vptr = DAT_08bb59c0;
    self->held.~Holder_088fd5e0();
    self->vptr = DAT_08bb4f48;
    FUN_0891077c(self);
}
