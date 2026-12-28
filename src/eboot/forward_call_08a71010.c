/* LBPMATCH module=EBOOT.BIN start=0x08a71010 end=0x08a71068 symbol=FUN_08a71010 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/func_08a95488.c; exact match verified; names and types await human review. */
struct Obj_08a71010 {
    char pad[0xa4];
    void *child;
};

extern void FUN_08a352f8(struct Obj_08a71010 *, int, int, int);
extern void FUN_08a07a88(void *, int, int, int);

void FUN_08a71010(struct Obj_08a71010 *p, int a, int b, int c)
{
    FUN_08a352f8(p, a, b, c);
    FUN_08a07a88(p->child, a, b, c);
}
