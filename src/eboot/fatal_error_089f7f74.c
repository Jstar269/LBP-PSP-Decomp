/* LBPMATCH module=EBOOT.BIN start=0x089f7f74 end=0x089f8014 symbol=FUN_089f7f74 lang=c99 lits=pool  cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern int sceKernelCpuSuspendIntr(void);
extern void sceKernelCpuResumeIntr(int state);
extern unsigned *sceGeEdramGetAddr(void);
extern unsigned sceGeEdramGetSize(void);
extern int FUN_08b9fb0c(const char *format, ...); /* printf */

/* Paints the screen in one colour, prints the message and stops, or goes on. */
void FUN_089f7f74(const char *message, unsigned colour, _Bool halt)
{
    int state = sceKernelCpuSuspendIntr();
    unsigned *pixel = sceGeEdramGetAddr();
    unsigned count = sceGeEdramGetSize() / 4;
    unsigned i;
    for (i = 0; i < count; ++i)
        *pixel++ = colour;
    if (message)
        FUN_08b9fb0c("FatalError: %s\n", message);
    while (halt)
        ;
    sceKernelCpuResumeIntr(state);
}
