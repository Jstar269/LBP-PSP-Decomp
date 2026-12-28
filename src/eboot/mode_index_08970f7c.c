/* LBPMATCH module=EBOOT.BIN start=0x08970f7c end=0x08970fb4 symbol=FUN_08970f7c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
struct State_08970f7c { char unk_00[184]; int mode; };
extern int FUN_089ecaa8(void);
extern struct State_08970f7c *FUN_089ea97c();
int FUN_08970f7c(void)
{
    FUN_089ecaa8();
    return FUN_089ea97c()->mode == 14 ? 32 : 31;
}
