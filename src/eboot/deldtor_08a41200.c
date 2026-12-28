/* LBPMATCH module=EBOOT.BIN start=0x08a41200 end=0x08a412a4 symbol=FUN_08a41200 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/f08a410c8.c; exact match verified; names and types await human review. */
extern char DAT_08bc4e08[];
extern void FUN_088050b8(void *);
extern void FUN_08a35074(void *);
extern void FUN_08a9e0cc(void *);
struct X_08a41200 {
    void (**vt)(struct X_08a41200 *);
    char pad[76];
    int field;
};
struct Self_08a41200 {
    const void *vt;
    char pad[380];
    void *r0;
    void *r1;
    void *r2;
    void *r3;
    struct X_08a41200 *x;
};
void FUN_08a41200(struct Self_08a41200 *self)
{
    struct X_08a41200 *x = self->x;
    self->vt = DAT_08bc4e08;
    if (x) {
        x->field = 0;
        x->vt[1](x);
    }
    if (self->r3) FUN_088050b8(self->r3);
    if (self->r2) FUN_088050b8(self->r2);
    if (self->r1) FUN_088050b8(self->r1);
    if (self->r0) FUN_088050b8(self->r0);
    FUN_08a35074(self);
    FUN_08a9e0cc(self);
}
