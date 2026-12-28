/* LBPMATCH module=EBOOT.BIN start=0x089559b8 end=0x08955a04 symbol=FUN_089559b8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/m2c_08955974.c; exact match verified; names and types await human review. */
struct Obj_089559b8 {
    void **vt;
    void *ctx_04;
    int unk_08;
    int unk_0c;
    void (*cb_10)(void *);
};

extern void *DAT_08bb7ce8[];
extern void FUN_08950404(struct Obj_089559b8 *self);
extern void FUN_08a9e0cc(void *p);

void FUN_089559b8(struct Obj_089559b8 *self)
{
    self->vt = DAT_08bb7ce8;
    if (self->cb_10) {
        self->cb_10(self->ctx_04);
        self->ctx_04 = 0;
    }
    FUN_08950404(self);
    FUN_08a9e0cc(self);
}
