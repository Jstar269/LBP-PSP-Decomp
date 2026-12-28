/* LBPMATCH module=EBOOT.BIN start=0x088872a4 end=0x0888732c symbol=FUN_088872a4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/pooled_storage_088872a4.h"

extern Store_088872a4 *DAT_08bedc38;
extern char DAT_08bb0c78[];
extern ElementPool<100> DAT_08bedbe0;
extern "C" void FUN_08886874(Store_088872a4 *self, unsigned capacity);
extern "C" void FUN_088855c4(ElementPool<100> *pool, int count, bool flag);

extern "C" void FUN_088872a4(Store_088872a4 *self, unsigned capacity)
{
    DAT_08bedc38 = self;
    FUN_08886874(self, capacity);
    self->vtable = DAT_08bb0c78;
    FUN_0888b860(&self->member);
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_088855c4(&DAT_08bedbe0, capacity * 3 / 2, false);
    FUN_08ad2810(&DAT_08bef8f4);
    self->unk_2c = 0;
}
