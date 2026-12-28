/* LBPMATCH module=EBOOT.BIN start=0x08a895d0 end=0x08a8968c symbol=FUN_08a895d0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/FUN_089117e4.c; exact match verified; names and types await human review. */
#include "lbp/mode_object.h"
extern int DAT_08bef3f4;
extern void *FUN_08914a7c(void);
extern int FUN_08914e94(void *, int);
extern void *FUN_08913dd8(void *, int, int, int, int, int, int, int);

void FUN_08a895d0(struct ModeObject *obj)
{
    void *manager;
    int value;
    obj->mode = 4;
    manager = FUN_08914a7c();
    value = FUN_08914e94(FUN_08914a7c(), DAT_08bef3f4);
    FUN_08913dd8(manager, 0, value, 3, 0, 0, 1024, 0);
    manager = FUN_08914a7c();
    value = FUN_08914e94(FUN_08914a7c(), DAT_08bef3f4);
    obj->p340 = FUN_08913dd8(manager, 0, value, 4, 0, 0, 1024, 0);
}
