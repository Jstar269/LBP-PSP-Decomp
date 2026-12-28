/* LBPMATCH module=EBOOT.BIN start=0x08869688 end=0x088697d0 symbol=FUN_08869688 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_088695a8_088695a8.c; exact match verified; names and types await human review. */
#include "lbp/counted_tree_cleanup.h"

extern int FUN_08882440(int), FUN_08882458(int);
extern CountedSlot *FUN_08a9e838(unsigned);
extern void FUN_08876c60(void *, int, int, int, int);
extern void FUN_088695a8(void *, CountedSlot **, void *);

static inline CountedSlot *buffer_08869688(int first, int second)
{
    CountedSlot *p = FUN_08a9e838(52);
    FUN_08876c60(p, 1024, 0, first, second);
    return p;
}

void FUN_08869688(void *self, void *args, int mode)
{
    CountedSlot *defaultBuffer, *configuredBuffer;
    if (mode != 3) {
        int first = FUN_08882440(mode);
        int second = FUN_08882458(mode);
        configuredBuffer = buffer_08869688(first, second);
        FUN_088695a8(self, &configuredBuffer, args);
        releaseSlot(configuredBuffer);
    } else {
        defaultBuffer = buffer_08869688(0, 0);
        FUN_088695a8(self, &defaultBuffer, args);
        releaseSlot(defaultBuffer);
    }
}
