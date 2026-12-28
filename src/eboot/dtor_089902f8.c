/* LBPMATCH module=EBOOT.BIN start=0x089902f8 end=0x08990380 symbol=FUN_089902f8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_08990268.c; exact match verified; names and types await human review. */
struct Self_089902f8 {
    const void *vt;
    char pad0[32];
    void *h36;
    void *h40;
    char pad1[76];
    char str[36];
    void *h156;
    void *h160;
};
extern char DAT_08bbfb80[];
extern void FUN_088050b8(void *p);
extern void FUN_08a9bff8(void *p);
extern void FUN_0897489c(void *p);

void FUN_089902f8(struct Self_089902f8 *self)
{
    self->vt = DAT_08bbfb80;
    if (self->h160 != 0)
        FUN_088050b8(self->h160);
    if (self->h156 != 0)
        FUN_088050b8(self->h156);
    FUN_08a9bff8(self->str);
    if (self->h40 != 0)
        FUN_088050b8(self->h40);
    if (self->h36 != 0)
        FUN_088050b8(self->h36);
    FUN_0897489c(self);
}
