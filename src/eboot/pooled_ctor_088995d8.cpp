/* LBPMATCH module=EBOOT.BIN start=0x088995d8 end=0x08899648 symbol=FUN_088995d8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/pooled_storage_088872a4.h"

extern Store_0889169c *DAT_08bedc34;
extern char DAT_08bb10a8[];
extern ElementPool<68> DAT_08bedbf8;
extern "C" void FUN_08898dc0(Store_0889169c *self, unsigned capacity);
extern "C" void FUN_08898294(ElementPool<68> *pool, int count, bool flag);

extern "C" void FUN_088995d8(Store_0889169c *self, unsigned capacity)
{
    DAT_08bedc34 = self;
    FUN_08898dc0(self, capacity);
    self->vtable = DAT_08bb10a8;
    FUN_0888b860(&self->member);
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08898294(&DAT_08bedbf8, capacity * 2, false);
    FUN_08ad2810(&DAT_08bef8f4);
}
