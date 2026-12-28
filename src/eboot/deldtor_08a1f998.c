/* LBPMATCH module=EBOOT.BIN start=0x08a1f998 end=0x08a1fa24 symbol=FUN_08a1f998 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_08990268.c; exact match verified; names and types await human review. */
struct Self_08a1f998 {
    const void *vt;
    int pad0;
    void *f8;
    void *f12;
    void *f16;
    void *f20;
};
extern char DAT_08bc3878[];
extern char DAT_08bc3858[];
extern void FUN_088050b8(void *p);
extern void FUN_08a9e0c4(void *p);
extern void FUN_08ae114c(void *p);
extern void FUN_08a9e0cc(void *p);

void FUN_08a1f998(struct Self_08a1f998 *self)
{
    self->vt = DAT_08bc3878;
    if (self->f20 != 0)
        FUN_088050b8(self->f20);
    self->vt = DAT_08bc3858;
    if (self->f12 != 0)
        FUN_08a9e0c4(self->f12);
    if (self->f8 != 0)
        FUN_08ae114c(self->f8);
    if (self->f16 != 0)
        FUN_08a9e0c4(self->f16);
    FUN_08a9e0cc(self);
}
