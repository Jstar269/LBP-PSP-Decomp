/* LBPMATCH module=EBOOT.BIN start=0x08897b58 end=0x08897bd4 symbol=FUN_08897b58 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/pooled_storage_088872a4.h"

extern Store_08897b58 *DAT_08bedc30;
extern char DAT_08bb1078[];
extern ElementPool<76> DAT_08bedbc8;
extern "C" void FUN_08897298(Store_08897b58 *self, unsigned capacity);
extern "C" void FUN_088962e8(ElementPool<76> *pool, int count, bool flag);

extern "C" void FUN_08897b58(Store_08897b58 *self, unsigned capacity)
{
    DAT_08bedc30 = self;
    FUN_08897298(self, capacity);
    self->vtable = DAT_08bb1078;
    FUN_0888b860(&self->member);
    self->unk_d0 = 0;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_088962e8(&DAT_08bedbc8, capacity * 2, false);
    FUN_08ad2810(&DAT_08bef8f4);
}
