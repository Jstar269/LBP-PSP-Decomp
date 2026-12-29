/* LBPMATCH module=EBOOT.BIN start=0x0889c5fc end=0x0889c674 symbol=FUN_0889c5fc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_list_0889b014.h"

extern void (*DAT_08bb1968[])(Item_0889b014 *);
extern char DAT_08bee268[64];
extern char DAT_08bee2a8[32];
extern int DAT_08bee2c8;
extern "C" void *memset(void *m, int c, unsigned n);

extern "C" void FUN_0889c5fc(Item_0889b014 *self)
{
    FUN_0889b0cc(self);
    self->vt = DAT_08bb1968;
    DAT_08bee2c8 = 0;
    memset(DAT_08bee268, 0, 64);
    memset(DAT_08bee2a8, 0, 32);
    DAT_08bee2a8[31] = 0;
    DAT_08bee268[63] = 0;
}
