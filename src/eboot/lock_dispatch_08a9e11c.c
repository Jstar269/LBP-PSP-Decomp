/* LBPMATCH module=EBOOT.BIN start=0x08a9e11c end=0x08a9e1a8 symbol=FUN_08a9e11c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vd, Gemini 4 Neon), after src/eboot/FUN_0895945c.c; revised in ad1229-prd3/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/system_heaps.h"

extern int FUN_08baa244(int, int, unsigned *);
extern int FUN_08baa1e4(int, int);
extern void FUN_08a9da1c(void *, Pool_08a9da1c *, int);

void FUN_08a9e11c(void *arg)
{
    DAT_08bf85f8.volatile_heap->ops->slot_24(DAT_08bf85f8.volatile_heap, 0, 1);
    DAT_08bf85f8.volatile_heap->ops->slot_28(DAT_08bf85f8.volatile_heap, 0, 1);
    FUN_08baa244(DAT_08bf85f8.mutex, 1, 0);
    FUN_08a9da1c(arg, DAT_08bf85f8.volatile_heap, 2);
    FUN_08baa1e4(DAT_08bf85f8.mutex, 1);
}
