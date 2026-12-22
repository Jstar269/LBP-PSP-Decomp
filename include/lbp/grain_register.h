#ifndef LBP_GRAIN_REGISTER_H
#define LBP_GRAIN_REGISTER_H
/* Grain-local and global signed registers and their tracing hooks. */
struct Grain {
    int handle;
    char pad[0x46];
    short grain;
    signed char regs[128];
};

extern int DAT_08bf9ca8;
extern char DAT_08bcc7d0, DAT_08bcc930, DAT_08bcc94c;
extern signed char DAT_08bf9408[];
void FUN_08acae9c(void *fmt, int handle, int grain, void *name);
void FUN_08acae0c(void *fmt, int reg, int value);
#endif
