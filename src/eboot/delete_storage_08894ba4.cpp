/* LBPMATCH module=EBOOT.BIN start=0x08894ba4 end=0x08894c1c symbol=FUN_08894ba4 lang=c++ */
/* Clone of src/eboot/delete_storage_08886a5c.cpp (lbpclone.py tag h29s): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/pooled_storage_088872a4.h"

extern Store_088872a4 *DAT_08bedd88;
extern char DAT_08bb1048[];
extern ElementPool<100> DAT_08bedd68;
extern "C" void FUN_088938cc(ElementPool<100> *, int, bool);
extern "C" void FUN_08894ad0(Store_088872a4 *);

extern "C" void FUN_08894ba4(Store_088872a4 *self)
{
    self->vtable = DAT_08bb1048;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_088938cc(&DAT_08bedd68, 0, false);
    FUN_08ad2810(&DAT_08bef8f4);
    self->member.~Mem_0888b898();
    FUN_08894ad0(self);
    DAT_08bedd88 = 0;
    ::operator delete(self);
}
