/* LBPMATCH module=EBOOT.BIN start=0x089db3b4 end=0x089db454 symbol=FUN_089db3b4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/f08a410c8.c; exact match verified; names and types await human review. */
extern char DAT_08bc1970[];
extern char DAT_08bc17a0[];
extern void FUN_088050b8(void *);
extern void FUN_08970b6c(void *);
extern void FUN_089e0a0c(void *);
struct X_089db3b4 {
    void (**vt)(struct X_089db3b4 *);
};
struct Self_089db3b4 {
    const void *vt;
    char pad0[44];
    void *r0;
    void *r1;
    char pad1[8];
    void *p40;
    void *p44;
    struct X_089db3b4 *x;
};
void FUN_089db3b4(struct Self_089db3b4 *self)
{
    struct X_089db3b4 *x = self->x;
    self->vt = DAT_08bc1970;
    if (x)
        x->vt[1](x);
    if (self->p44) FUN_088050b8(self->p44);
    if (self->p40) FUN_088050b8(self->p40);
    self->vt = DAT_08bc17a0;
    if (self->r1) FUN_08970b6c(self->r1);
    if (self->r0) FUN_08970b6c(self->r0);
    FUN_089e0a0c(self);
}
