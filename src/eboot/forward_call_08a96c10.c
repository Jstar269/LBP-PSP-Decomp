/* LBPMATCH module=EBOOT.BIN start=0x08a96c10 end=0x08a96c68 symbol=FUN_08a96c10 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/func_08a95488.c; exact match verified; names and types await human review. */
struct Obj_08a96c10 {
    char pad[0xc8];
    void *child;
};

extern void FUN_08a9451c(struct Obj_08a96c10 *, int, int, int);
extern void FUN_08a0d10c(void *, int, int, int);

void FUN_08a96c10(struct Obj_08a96c10 *p, int a, int b, int c)
{
    FUN_08a9451c(p, a, b, c);
    FUN_08a0d10c(p->child, a, b, c);
}
