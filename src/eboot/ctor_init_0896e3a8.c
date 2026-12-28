/* LBPMATCH module=EBOOT.BIN start=0x0896e3a8 end=0x0896e3e0 symbol=FUN_0896e3a8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/f089d1a10_089d1a10.c; exact match verified; names and types await human review. */
struct Obj_0896e3a8 {
    void *vtbl;
    char pad[0x64];
    int unk_68;
};

extern void FUN_0896cba8(struct Obj_0896e3a8 *);
extern char DAT_08bb89c0;

void FUN_0896e3a8(struct Obj_0896e3a8 *p)
{
    FUN_0896cba8(p);
    p->vtbl = &DAT_08bb89c0;
    p->unk_68 = -1;
}
