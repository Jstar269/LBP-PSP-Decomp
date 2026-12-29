#ifndef LBP_PRX_MODULES_089F7C7C_H
#define LBP_PRX_MODULES_089F7C7C_H
/* The table of the game's own modules, and the semaphore held while one is loaded. */
struct ModuleEntry_089f7c7c {
    const char *name; /* 0 ends the table */
    int id;
    int unk_08;
};
#ifdef __cplusplus
extern "C" {
#endif
extern struct ModuleEntry_089f7c7c DAT_08bdc0e4[];
extern int DAT_08bf3858;
int FUN_089f7c7c(const char *name);
int sceKernelWaitSema(int id, int count, unsigned *timeout);
int sceKernelPollSema(int id, int count);
int sceKernelSignalSema(int id, int count);
int sceKernelDeleteSema(int id);
int sceKernelDelayThread(unsigned microseconds);
int sceKernelLoadModule(const char *path, int flags, void *options);
int sceKernelStartModule(int id, unsigned size, void *args, int *status, void *options);
int sceKernelStopModule(int id, unsigned size, void *args, int *status, void *options);
int sceUtilityLoadModule(int id);
int sceUtilityUnloadModule(int id);
int sceKernelTotalFreeMemSize(void);
int sceUmdCheckMedium(void);
void sceKernelExitGame(void);
#ifdef __cplusplus
}
#endif
#endif
