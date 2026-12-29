/* LBPMATCH module=EBOOT.BIN start=0x08964488 end=0x08964514 symbol=FUN_08964488 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/flag_dispatch_08962884.c; exact match verified; names and types await human review. */

#include "lbp/rd4b_dat08bf03b8.h"
extern void FUN_08963424(void *self, void *arg);
extern void FUN_08963644(void *self, void *arg);
extern void FUN_089633d0(void *self, void *arg);
extern int FUN_0896f3c0(struct Dat08bf03b8 *obj);
extern void FUN_089629e8(void *self);

void FUN_08964488(void *self)
{
    struct Dat08bf03b8 *g = DAT_08bf03b8;
    if (g->unk_88)
        return;
    void *arg = g->unk_84;
    FUN_08963424(self, arg);
    FUN_08963644(self, arg);
    FUN_089633d0(self, arg);
    if (!FUN_0896f3c0(DAT_08bf03b8))
        FUN_089629e8(self);
}
