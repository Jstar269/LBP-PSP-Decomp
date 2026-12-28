/* LBPMATCH module=EBOOT.BIN start=0x088fcc44 end=0x088fccf0 symbol=FUN_088fcc44 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
extern "C" char DAT_08bb59a0[];
extern "C" char DAT_08bb4f48[];
extern "C" void FUN_0891077c(void *self);
extern "C" void FUN_08a9e0cc(void *self);

struct Counted_088fcc44 {
    void **vptr;
    int rc;
    void Release() {
        if (--rc == 0)
            ((void (*)(Counted_088fcc44 *))vptr[2])(this);
    }
};

struct Ref_088fcc44 {
    Counted_088fcc44 *p;
    ~Ref_088fcc44() { if (p) p->Release(); }
};

struct Obj_088fcc44 {
    void *vptr;
    char base[24];
    Ref_088fcc44 refs[1];
    ~Obj_088fcc44() {
        vptr = DAT_08bb59a0;
    }
};

extern "C" void FUN_088fcc44(Obj_088fcc44 *self)
{
    self->~Obj_088fcc44();
    self->vptr = DAT_08bb4f48;
    FUN_0891077c(self);
    FUN_08a9e0cc(self);
}
