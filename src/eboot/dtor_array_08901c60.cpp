/* LBPMATCH module=EBOOT.BIN start=0x08901c60 end=0x08901d0c symbol=FUN_08901c60 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_array_088fcc44.cpp (lbpclone.py tag a1224f): addresses substituted; exact match verified; names and types await human review. */
extern "C" char DAT_08bb5b10[];
extern "C" char DAT_08bb4f48[];
extern "C" void FUN_0891077c(void *self);
extern "C" void FUN_08a9e0cc(void *self);

struct Counted_08901c60 {
    void **vptr;
    int rc;
    void Release() {
        if (--rc == 0)
            ((void (*)(Counted_08901c60 *))vptr[2])(this);
    }
};

struct Ref_08901c60 {
    Counted_08901c60 *p;
    ~Ref_08901c60() { if (p) p->Release(); }
};

struct Obj_08901c60 {
    void *vptr;
    char base[24];
    Ref_08901c60 refs[1];
    ~Obj_08901c60() {
        vptr = DAT_08bb5b10;
    }
};

extern "C" void FUN_08901c60(Obj_08901c60 *self)
{
    self->~Obj_08901c60();
    self->vptr = DAT_08bb4f48;
    FUN_0891077c(self);
    FUN_08a9e0cc(self);
}
