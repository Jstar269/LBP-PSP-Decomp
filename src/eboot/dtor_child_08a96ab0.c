/* LBPMATCH module=EBOOT.BIN start=0x08a96ab0 end=0x08a96afc symbol=FUN_08a96ab0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/func_08a9538c.c; exact match verified; names and types await human review. */
struct Obj_08a96ab0 {
    void *vtbl;
    char pad[0xc4];
    void *child;
};

extern int DAT_08bca608;
extern int DAT_08bca300;
extern void FUN_08a9e0cc(void *);
extern void FUN_08a0a8ec(void *);

void FUN_08a96ab0(struct Obj_08a96ab0 *p)
{
    p->vtbl = &DAT_08bca608;
    FUN_08a9e0cc(p->child);
    p->vtbl = &DAT_08bca300;
    FUN_08a0a8ec(p);
    FUN_08a9e0cc(p);
}
