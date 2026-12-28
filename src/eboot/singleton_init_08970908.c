/* LBPMATCH module=EBOOT.BIN start=0x08970908 end=0x08970940 symbol=FUN_08970908 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/f088f7f90_088f7f90.c; exact match verified; names and types await human review. */
extern void *FUN_08a9e838(int);
extern void FUN_08970770(void *);
extern void *DAT_08bf03b8;

void FUN_08970908(void)
{
    void *p = FUN_08a9e838(0x90);
    FUN_08970770(p);
    DAT_08bf03b8 = p;
}
