/* LBPMATCH module=EBOOT.BIN start=0x089026c4 end=0x08902770 symbol=FUN_089026c4 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/dtor_array_088fcc44.cpp (lbpclone.py tag a1224f): addresses substituted; exact match verified; names and types await human review. */
extern "C" char DAT_08bb5b50[];
extern "C" char DAT_08bb4f48[];
extern "C" void FUN_0891077c(void *self);
extern "C" void FUN_08a9e0cc(void *self);

struct Counted_089026c4 {
    void **vptr;
    int rc;
    void Release() {
        if (--rc == 0)
            ((void (*)(Counted_089026c4 *))vptr[2])(this);
    }
};

struct Ref_089026c4 {
    Counted_089026c4 *p;
    ~Ref_089026c4() { if (p) p->Release(); }
};

struct Obj_089026c4 {
    void *vptr;
    char base[24];
    Ref_089026c4 refs[1];
    ~Obj_089026c4() {
        vptr = DAT_08bb5b50;
    }
};

extern "C" void FUN_089026c4(Obj_089026c4 *self)
{
    self->~Obj_089026c4();
    self->vptr = DAT_08bb4f48;
    FUN_0891077c(self);
    FUN_08a9e0cc(self);
}
