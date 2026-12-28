/* LBPMATCH module=EBOOT.BIN start=0x088fd078 end=0x088fd11c symbol=FUN_088fd078 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp8a, Claude Sonnet 5.5); exact match verified; names and types await human review. */
extern "C" char DAT_08bb59a0[];
extern "C" char DAT_08bb4f48[];
extern "C" void FUN_0891077c(void *self);
struct Counted {
    void **vptr;
    int rc;
    void Release() {
        if (--rc == 0)
            ((void (*)(Counted *))vptr[2])(this);
    }
};
struct Ref {
    Counted *p;
    ~Ref() { if (p) p->Release(); }
};
struct Holder { Ref refs[1]; };
struct Obj {
    void *vptr;
    char base[24];
    Holder held;
};
extern "C" void FUN_088fd078(Obj *self)
{
    self->vptr = DAT_08bb59a0;
    self->held.~Holder();
    self->vptr = DAT_08bb4f48;
    FUN_0891077c(self);
}
