/* LBPMATCH module=EBOOT.BIN start=0x08882aec end=0x08882b34 symbol=FUN_08882aec lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_088829e8(void) __attribute__((weak));
extern int FUN_08849ff0(void *);
extern void *DAT_08bedfb4;
int FUN_08882aec(void)
{
    int ready = 0;
    if (DAT_08bedfb4 && FUN_088829e8 && FUN_08849ff0(DAT_08bedfb4))
        ready = 1;
    return ready;
}
