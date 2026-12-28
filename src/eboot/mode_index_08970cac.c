/* LBPMATCH module=EBOOT.BIN start=0x08970cac end=0x08970ce4 symbol=FUN_08970cac lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
struct State_08970cac { char unk_00[184]; int mode; };
extern int FUN_089ecaa8(void);
extern struct State_08970cac *FUN_089ea97c();
int FUN_08970cac(void)
{
    FUN_089ecaa8();
    return FUN_089ea97c()->mode == 14 ? 31 : 32;
}
