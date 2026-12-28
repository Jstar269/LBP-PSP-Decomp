/* LBPMATCH module=EBOOT.BIN start=0x08983664 end=0x089836e8 symbol=FUN_08983664 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_089835d0.c; exact match verified; names and types await human review. */
extern void *FUN_08a9e838(int n);
extern void FUN_089ce064(void *o, int a);
extern void FUN_089db268(void *o, void *a, int b, int c);
extern void *FUN_08983418(void);
extern void FUN_089da9ac(void *o, void *p);

void *FUN_08983664(int a, int b)
{
    void *x = FUN_08a9e838(52);
    void *y;
    FUN_089ce064(x, b);
    y = FUN_08a9e838(76);
    FUN_089db268(y, x, a, 2);
    FUN_089da9ac(y, FUN_08983418());
    return y;
}
