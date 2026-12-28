/* LBPMATCH module=EBOOT.BIN start=0x089f2070 end=0x089f20dc symbol=FUN_089f2070 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/f08990de4_08990de4.c; exact match verified; names and types await human review. */
extern char DAT_08bc2a80[];
extern void FUN_08a9df6c(void *);
extern void FUN_088050b8(void *);
extern void FUN_0899e45c(void *);
struct Self_089f2070 {
    void *vt;
    char pad0[36];
    void *f40;
    void *f44;
    char pad1[24];
    void *f72;
};
void FUN_089f2070(struct Self_089f2070 *s)
{
    s->vt = DAT_08bc2a80;
    if (s->f72) FUN_08a9df6c(s->f72);
    if (s->f44) FUN_088050b8(s->f44);
    if (s->f40) FUN_088050b8(s->f40);
    FUN_0899e45c(s);
}
