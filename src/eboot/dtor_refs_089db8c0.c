/* LBPMATCH module=EBOOT.BIN start=0x089db8c0 end=0x089db920 symbol=FUN_089db8c0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/f08990de4_08990de4.c; exact match verified; names and types await human review. */
extern char DAT_08bc19d0;
extern void FUN_088050b8(void *);
extern void FUN_089e0a0c(void *);
extern void FUN_08a9e0cc(void *);

struct Obj_089db8c0 {
    void *vtbl;
    char pad[64];
    void *ref_a;
    void *ref_b;
};

void FUN_089db8c0(struct Obj_089db8c0 *s)
{
    s->vtbl = &DAT_08bc19d0;
    if (s->ref_b)
        FUN_088050b8(s->ref_b);
    if (s->ref_a)
        FUN_088050b8(s->ref_a);
    FUN_089e0a0c(s);
    FUN_08a9e0cc(s);
}
