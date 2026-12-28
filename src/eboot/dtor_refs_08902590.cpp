/* LBPMATCH module=EBOOT.BIN start=0x08902590 end=0x08902634 symbol=FUN_08902590 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" char DAT_08bb5b30[];
extern "C" char DAT_08bb4f48[];
extern "C" void FUN_0891077c(void *self);

struct Counted_08902590 {
    void **vptr;
    int rc;
    void Release() {
        if (--rc == 0)
            ((void (*)(Counted_08902590 *))vptr[2])(this);
    }
};
struct Ref_08902590 {
    Counted_08902590 *p;
    ~Ref_08902590() { if (p) p->Release(); }
};
struct Holder_08902590 { Ref_08902590 refs[1]; };
struct Obj_08902590 {
    void *vptr;
    char unk_04[24];
    Holder_08902590 held;
};
extern "C" void FUN_08902590(Obj_08902590 *self)
{
    self->vptr = DAT_08bb5b30;
    self->held.~Holder_08902590();
    self->vptr = DAT_08bb4f48;
    FUN_0891077c(self);
}
