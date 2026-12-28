/* LBPMATCH module=EBOOT.BIN start=0x08a1d20c end=0x08a1d27c symbol=FUN_08a1d20c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/cleanup_089914dc.c; exact match verified; names and types await human review. */
extern char DAT_08bc3858[];
extern void FUN_08a9e0c4(void *);
extern void FUN_08ae114c(void *);
struct Self_08a1d20c {
    void *vt;
    int pad;
    void *f8;
    void *f12;
    void *f16;
};
void FUN_08a1d20c(struct Self_08a1d20c *s)
{
    s->vt = DAT_08bc3858;
    if (s->f12) FUN_08a9e0c4(s->f12);
    if (s->f8) FUN_08ae114c(s->f8);
    if (s->f16) FUN_08a9e0c4(s->f16);
}
