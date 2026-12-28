/* LBPMATCH module=EBOOT.BIN start=0x089fccc4 end=0x089fcd1c symbol=FUN_089fccc4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/cleanup_089914dc.c; exact match verified; names and types await human review. */
extern char DAT_08bc2de8;
extern void FUN_08a9e0c4(void *);
extern void FUN_089fa9e0(void *);

struct Obj_089fccc4 {
    void *vtbl;
    char pad[248];
    void *ref_a;
    void *ref_b;
};

void FUN_089fccc4(struct Obj_089fccc4 *s)
{
    s->vtbl = &DAT_08bc2de8;
    if (s->ref_a)
        FUN_08a9e0c4(s->ref_a);
    if (s->ref_b)
        FUN_08a9e0c4(s->ref_b);
    FUN_089fa9e0(s);
}
