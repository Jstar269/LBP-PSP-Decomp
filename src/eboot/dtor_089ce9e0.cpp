/* LBPMATCH module=EBOOT.BIN start=0x089ce9e0 end=0x089cea50 symbol=FUN_089ce9e0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/function_0896a34c.cpp; exact match verified; names and types await human review. */
extern "C" char DAT_08bc13e8[];
extern "C" void FUN_089d33d4(void *);
struct V_089ce9e0 {
    virtual void unused();
    virtual void release();
};
struct Self_089ce9e0 {
    const void *vt;
    int pad[8];
    V_089ce9e0 *a;
    V_089ce9e0 *b;
};
extern "C" void FUN_089ce9e0(Self_089ce9e0 *self)
{
    self->vt = DAT_08bc13e8;
    if (self->a) {
        self->a->release();
        self->a = 0;
    }
    if (self->b) {
        self->b->release();
        self->b = 0;
    }
    FUN_089d33d4(self);
}
