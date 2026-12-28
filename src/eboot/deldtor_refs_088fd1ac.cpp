/* LBPMATCH module=EBOOT.BIN start=0x088fd1ac end=0x088fd258 symbol=FUN_088fd1ac lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" char DAT_08bb59c0[];
extern "C" char DAT_08bb4f48[];
extern "C" void FUN_0891077c(void *self);
extern "C" void FUN_08a9e0cc(void *p);
struct Counted_088fd1ac {
    void **vptr;
    int rc;
    void Release() {
        if (--rc == 0)
            ((void (*)(Counted_088fd1ac *))vptr[2])(this);
    }
};
struct Ref_088fd1ac {
    Counted_088fd1ac *p;
    ~Ref_088fd1ac() { if (p) p->Release(); }
};
struct Holder_088fd1ac { Ref_088fd1ac refs[1]; };
struct Obj_088fd1ac {
    void *vptr;
    char unk_04[24];
    Holder_088fd1ac held;
};
extern "C" void FUN_088fd1ac(Obj_088fd1ac *self)
{
    self->vptr = DAT_08bb59c0;
    self->held.~Holder_088fd1ac();
    self->vptr = DAT_08bb4f48;
    FUN_0891077c(self);
    FUN_08a9e0cc(self);
}
