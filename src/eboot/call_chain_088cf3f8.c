/* LBPMATCH module=EBOOT.BIN start=0x088cf3f8 end=0x088cf434 symbol=FUN_088cf3f8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern int FUN_088d7f9c(void);
extern void FUN_088f73dc(int);
extern void FUN_088e4020(void *, int, int);
struct Manager_088cf3f8 { char unk_00[452]; int unk_1c4; };
extern struct Manager_088cf3f8 *DAT_08beed14;
extern void *DAT_08beed8c;
void FUN_088cf3f8(void)
{
    FUN_088f73dc(FUN_088d7f9c());
    FUN_088e4020(DAT_08beed8c, DAT_08beed14->unk_1c4, 1);
}
