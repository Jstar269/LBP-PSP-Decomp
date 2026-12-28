/* LBPMATCH module=EBOOT.BIN start=0x08882a20 end=0x08882a58 symbol=FUN_08882a20 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_0888a58c(void *);
struct Obj_08882a20 { int unk_00; void *started; };
extern struct Obj_08882a20 *DAT_08bee030;
int FUN_08882a20(void)
{
    int result = 0;
    if (!DAT_08bee030->started) {
        FUN_0888a58c(DAT_08bee030);
        result = 1;
    }
    return result;
}
