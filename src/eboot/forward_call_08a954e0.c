/* LBPMATCH module=EBOOT.BIN start=0x08a954e0 end=0x08a95538 symbol=FUN_08a954e0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/func_08a95488.c; exact match verified; names and types await human review. */
struct Obj_08a954e0 {
    char pad[0xf8];
    void *child;
};

extern void FUN_08a0bc64(struct Obj_08a954e0 *, int, int, int);
extern void FUN_08a0d10c(void *, int, int, int);

void FUN_08a954e0(struct Obj_08a954e0 *p, int a, int b, int c)
{
    FUN_08a0bc64(p, a, b, c);
    FUN_08a0d10c(p->child, a, b, c);
}
