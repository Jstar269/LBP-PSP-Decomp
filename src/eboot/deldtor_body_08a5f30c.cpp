/* LBPMATCH module=EBOOT.BIN start=0x08a5f30c end=0x08a5f3dc symbol=FUN_08a5f30c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/dtor_body_08a5f18c.cpp; exact match verified; names and types await human review. */
struct Rc_08a5f30c { virtual ~Rc_08a5f30c(); int refs; };
struct A_08a5f30c { char x; };
struct B_08a5f30c { char x; };
struct Self_08a5f30c {
    const void *vt;
    char pad[388];
    Rc_08a5f30c *rc;
    char pad2[68];
    A_08a5f30c *a;
    B_08a5f30c *b;
};
extern "C" char DAT_08bc6978[];
extern "C" void FUN_08a1d34c(A_08a5f30c *);
extern "C" void FUN_08a1def0(B_08a5f30c *);
extern "C" void FUN_08a9e0cc(void *);
extern "C" void FUN_08adb8a4(void *);
extern "C" void FUN_08a722cc(void *);
extern "C" void FUN_08a5f30c(Self_08a5f30c *self)
{
    self->vt = DAT_08bc6978;
    A_08a5f30c *a = self->a;
    if (a) { FUN_08a1d34c(a); FUN_08a9e0cc(a); }
    B_08a5f30c *b = self->b;
    if (b) { FUN_08a1def0(b); FUN_08a9e0cc(b); }
    Rc_08a5f30c *r = self->rc;
    if (r) {
        if (--r->refs == 0) {
            r->~Rc_08a5f30c();
            FUN_08adb8a4(r);
        }
    }
    FUN_08a722cc(self);
    FUN_08a9e0cc(self);
}
