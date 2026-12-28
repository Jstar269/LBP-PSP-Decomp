/* LBPMATCH module=EBOOT.BIN start=0x08a959ac end=0x08a959f8 symbol=FUN_08a959ac lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/func_08a9538c.c; exact match verified; names and types await human review. */
struct Obj_08a959ac {
    void *vtbl;
    char pad[0xf4];
    void *child;
};

extern int DAT_08bca3a8;
extern int DAT_08bc3148;
extern void FUN_08a9e0cc(void *);
extern void FUN_08a0a8ec(void *);

void FUN_08a959ac(struct Obj_08a959ac *p)
{
    p->vtbl = &DAT_08bca3a8;
    FUN_08a9e0cc(p->child);
    p->vtbl = &DAT_08bc3148;
    FUN_08a0a8ec(p);
    FUN_08a9e0cc(p);
}
