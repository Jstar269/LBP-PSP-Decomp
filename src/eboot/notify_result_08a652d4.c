/* LBPMATCH module=EBOOT.BIN start=0x08a652d4 end=0x08a6531c symbol=FUN_08a652d4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern int FUN_08a70d0c(void *self, unsigned char arg);
extern void *FUN_08a68fd4(void);
extern void FUN_08a69390(void *, void *);
int FUN_08a652d4(void *self, unsigned char arg)
{
    int result = FUN_08a70d0c(self, arg);
    FUN_08a69390(FUN_08a68fd4(), self);
    return result;
}
