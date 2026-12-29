/* LBPMATCH module=EBOOT.BIN start=0x0889be7c end=0x0889bf30 symbol=FUN_0889be7c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern char DAT_08bee268[64];
extern char DAT_08bee2a8[32];
extern int DAT_08bee2c8;
extern void *memset(void *m, int c, unsigned n);
extern char *FUN_08ba10e8(char *dst, const char *src, unsigned count);   /* strncpy */

void FUN_0889be7c(void *self, int value, const char *first, const char *second)
{
    DAT_08bee2c8 = value;
    if (first != 0 && first[0] != 0)
        FUN_08ba10e8(DAT_08bee268, first, 64);
    else
        memset(DAT_08bee268, 0, 64);
    if (second != 0 && second[0] != 0)
        FUN_08ba10e8(DAT_08bee2a8, second, 32);
    else
        memset(DAT_08bee2a8, 0, 32);
    DAT_08bee268[63] = 0;
    DAT_08bee2a8[31] = 0;
}
