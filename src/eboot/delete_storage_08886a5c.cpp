/* LBPMATCH module=EBOOT.BIN start=0x08886a5c end=0x08886ad4 symbol=FUN_08886a5c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/pooled_storage_088872a4.h"

extern Store_088872a4 *DAT_08bedc38;
extern char DAT_08bb0c78[];
extern ElementPool<100> DAT_08bedbe0;
extern "C" void FUN_088855c4(ElementPool<100> *, int, bool);
extern "C" void FUN_08886988(Store_088872a4 *);

extern "C" void FUN_08886a5c(Store_088872a4 *self)
{
    self->vtable = DAT_08bb0c78;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_088855c4(&DAT_08bedbe0, 0, false);
    FUN_08ad2810(&DAT_08bef8f4);
    self->member.~Mem_0888b898();
    FUN_08886988(self);
    DAT_08bedc38 = 0;
    ::operator delete(self);
}
