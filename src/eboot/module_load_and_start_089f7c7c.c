/* LBPMATCH module=EBOOT.BIN start=0x089f7c7c end=0x089f7e6c symbol=FUN_089f7c7c lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/prx_modules_089f7c7c.h"

extern char *FUN_08ba0e04(char *to, const char *from); /* strcpy */
extern unsigned FUN_08ba0e8c(const char *text); /* strlen */
extern char *FUN_08ba0ea4(char *to, const char *from, unsigned limit); /* strncat */

static inline int loadModule(const char *path)
{
    int id;
    sceKernelWaitSema(DAT_08bf3858, 1, 0);
    id = sceKernelLoadModule(path, 0, 0);
    sceKernelSignalSema(DAT_08bf3858, 1);
    return id;
}

static inline int loadFrom(const char *folder, const char *name, char *path)
{
    FUN_08ba0e04(path, folder);
    FUN_08ba0ea4(path, name, 255 - FUN_08ba0e8c(folder));
    return loadModule(path);
}

/* Loads a module from the disc, or from the development host, and starts it; tries again until both work. */
int FUN_089f7c7c(const char *name)
{
    const char *folder = "host0:modules/prx/";
    int status;
    char path[256];
    int id;
    int result;
    if (sceUmdCheckMedium() == 1)
        folder = "disc0:/PSP_GAME/USRDIR/modules/prx/";
    id = loadFrom(folder, name, path);
    while (id < 0) {
        sceKernelDelayThread(500000);
        id = loadModule(path);
    }
    result = sceKernelStartModule(id, 0, 0, &status, 0);
    while (result < 0) {
        sceKernelDelayThread(500000);
        result = sceKernelStartModule(id, 0, 0, &status, 0);
    }
    return id;
}
