/* LBPMATCH module=EBOOT.BIN start=0x08993754 end=0x089937d4 symbol=FUN_08993754 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_088733f0.cpp; exact match verified; names and types await human review. */
struct Rc_08993754 { virtual ~Rc_08993754(); int refs; };
struct Obj_08993754 {
    void **vt;
    int pad0[6];
    Rc_08993754 *rc;
    int pad1;
    void *f36;
};
extern void *DAT_08bbfec8[];
extern "C" void FUN_088050b8(void *p);
extern "C" void FUN_08adb8a4(void *p);
extern "C" void FUN_0897489c(void *p);
extern "C" void FUN_08993754(Obj_08993754 *self)
{
    self->vt = DAT_08bbfec8;
    if (self->f36)
        FUN_088050b8(self->f36);
    Rc_08993754 *r = self->rc;
    if (r) {
        if (--r->refs == 0) {
            r->~Rc_08993754();
            FUN_08adb8a4(r);
        }
    }
    FUN_0897489c(self);
}
