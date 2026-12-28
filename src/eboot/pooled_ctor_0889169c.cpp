/* LBPMATCH module=EBOOT.BIN start=0x0889169c end=0x08891714 symbol=FUN_0889169c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/pooled_storage_088872a4.h"

extern Store_0889169c *DAT_08bedd04;
extern char DAT_08bb0ff8[];
extern ElementPool<124> DAT_08bedae0;
extern "C" void FUN_08890934(Store_0889169c *self, unsigned capacity);
extern "C" void FUN_08890410(ElementPool<124> *pool, int count, bool flag);

extern "C" void FUN_0889169c(Store_0889169c *self, unsigned capacity)
{
    DAT_08bedd04 = self;
    FUN_08890934(self, capacity);
    self->vtable = DAT_08bb0ff8;
    FUN_0888b860(&self->member);
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08890410(&DAT_08bedae0, capacity * 3 / 2, false);
    FUN_08ad2810(&DAT_08bef8f4);
}
