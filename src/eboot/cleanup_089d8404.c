/* LBPMATCH module=EBOOT.BIN start=0x089d8404 end=0x089d845c symbol=FUN_089d8404 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/cleanup_089914dc.c; exact match verified; names and types await human review. */
extern char DAT_08bc17a0;
extern void FUN_08970b6c(void *);
extern void FUN_089e0a0c(void *);

struct Obj_089d8404 {
    void *vtbl;
    char pad[44];
    void *ref_a;
    void *ref_b;
};

void FUN_089d8404(struct Obj_089d8404 *s)
{
    s->vtbl = &DAT_08bc17a0;
    if (s->ref_b)
        FUN_08970b6c(s->ref_b);
    if (s->ref_a)
        FUN_08970b6c(s->ref_a);
    FUN_089e0a0c(s);
}
