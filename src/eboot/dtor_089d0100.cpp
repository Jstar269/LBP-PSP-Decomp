/* LBPMATCH module=EBOOT.BIN start=0x089d0100 end=0x089d0170 symbol=FUN_089d0100 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/function_0896a34c.cpp; exact match verified; names and types await human review. */
extern "C" char DAT_08bc14b0[];
extern "C" void FUN_089d33d4(void *);
struct V_089d0100 {
    virtual void unused();
    virtual void release();
};
struct Self_089d0100 {
    const void *vt;
    int pad[6];
    V_089d0100 *a;
    V_089d0100 *b;
};
extern "C" void FUN_089d0100(Self_089d0100 *self)
{
    self->vt = DAT_08bc14b0;
    if (self->b) {
        self->b->release();
        self->b = 0;
    }
    if (self->a) {
        self->a->release();
        self->a = 0;
    }
    FUN_089d33d4(self);
}
