/* LBPMATCH module=EBOOT.BIN start=0x08a3381c end=0x08a33860 symbol=FUN_08a3381c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct State_08a3381c { unsigned char active; };
extern void FUN_08a348ac(void);
extern struct State_08a3381c *FUN_089139b4(void);
extern void FUN_0891382c(struct State_08a3381c *);
void FUN_08a3381c(void)
{
    FUN_08a348ac();
    if (!FUN_089139b4()->active)
        FUN_0891382c(FUN_089139b4());
}
