/* LBPMATCH module=EBOOT.BIN start=0x08903060 end=0x08903104 symbol=FUN_08903060 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" char DAT_08bb5b70[];
extern "C" char DAT_08bb4f48[];
extern "C" void FUN_0891077c(void *self);

struct Counted_08903060 {
    void **vptr;
    int rc;
    void Release() {
        if (--rc == 0)
            ((void (*)(Counted_08903060 *))vptr[2])(this);
    }
};
struct Ref_08903060 {
    Counted_08903060 *p;
    ~Ref_08903060() { if (p) p->Release(); }
};
struct Holder_08903060 { Ref_08903060 refs[1]; };
struct Obj_08903060 {
    void *vptr;
    char unk_04[24];
    Holder_08903060 held;
};
extern "C" void FUN_08903060(Obj_08903060 *self)
{
    self->vptr = DAT_08bb5b70;
    self->held.~Holder_08903060();
    self->vptr = DAT_08bb4f48;
    FUN_0891077c(self);
}
