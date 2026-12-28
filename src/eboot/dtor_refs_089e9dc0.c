/* LBPMATCH module=EBOOT.BIN start=0x089e9dc0 end=0x089e9e20 symbol=FUN_089e9dc0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/f089f52bc_089f52bc.c; exact match verified; names and types await human review. */
extern char DAT_08bc2558;
extern void FUN_088050b8(void *);
extern void FUN_0899e45c(void *);
extern void FUN_08a9e0cc(void *);

struct Obj_089e9dc0 {
    void *vtbl;
    char pad[32];
    void *ref_a;
    void *ref_b;
};

void FUN_089e9dc0(struct Obj_089e9dc0 *s)
{
    s->vtbl = &DAT_08bc2558;
    if (s->ref_b)
        FUN_088050b8(s->ref_b);
    if (s->ref_a)
        FUN_088050b8(s->ref_a);
    FUN_0899e45c(s);
    FUN_08a9e0cc(s);
}
