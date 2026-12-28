/* LBPMATCH module=EBOOT.BIN start=0x089f0c88 end=0x089f0cf0 symbol=FUN_089f0c88 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern char DAT_08bc29c0[];
extern void FUN_088050b8(void *);
extern void FUN_0899e45c(void *);
extern void FUN_08a9e0cc(void *);
struct Self_089f0c88 {
    void *vt;
    char pad0[32];
    void *f36;
    void *f40;
    int pad1[2];
    int f52;
};
void FUN_089f0c88(struct Self_089f0c88 *s)
{
    s->vt = DAT_08bc29c0;
    s->f52 = -1;
    if (s->f40) FUN_088050b8(s->f40);
    if (s->f36) FUN_088050b8(s->f36);
    FUN_0899e45c(s);
    FUN_08a9e0cc(s);
}
