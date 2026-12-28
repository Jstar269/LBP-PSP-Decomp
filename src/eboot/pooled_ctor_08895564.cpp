/* LBPMATCH module=EBOOT.BIN start=0x08895564 end=0x088955e4 symbol=FUN_08895564 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/pooled_storage_088872a4.h"

extern Store_088872a4 *DAT_08bedd88;
extern char DAT_08bb1048[];
extern ElementPool<228> DAT_08bedd68;
extern "C" void FUN_088949dc(Store_088872a4 *self, unsigned capacity);
extern "C" void FUN_088938cc(ElementPool<228> *pool, int count, bool flag);

extern "C" void FUN_08895564(Store_088872a4 *self, unsigned capacity)
{
    DAT_08bedd88 = self;
    FUN_088949dc(self, capacity);
    self->vtable = DAT_08bb1048;
    FUN_0888b860(&self->member);
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_088938cc(&DAT_08bedd68, capacity * 2, false);
    FUN_08ad2810(&DAT_08bef8f4);
    self->unk_2c = 0;
}
