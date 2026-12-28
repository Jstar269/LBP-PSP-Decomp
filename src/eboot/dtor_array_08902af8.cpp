/* LBPMATCH module=EBOOT.BIN start=0x08902af8 end=0x08902b9c symbol=FUN_08902af8 lang=c++ */
/* Clone of src/eboot/dtor_array_088fd078.cpp (lbpclone.py tag a1224f): addresses substituted; exact match verified; names and types await human review. */
extern "C" char DAT_08bb5b50[];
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
extern "C" void FUN_08902af8(Obj *self)
{
    self->vptr = DAT_08bb5b50;
    self->held.~Holder();
    self->vptr = DAT_08bb4f48;
    FUN_0891077c(self);
}
