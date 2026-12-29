/* LBPMATCH module=EBOOT.BIN start=0x08898fa8 end=0x08899020 symbol=FUN_08898fa8 lang=c++ */
/* Clone of src/eboot/delete_storage_08890b1c.cpp (lbpclone.py tag h29s): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/pooled_storage_088872a4.h"

extern Store_0889169c *DAT_08bedc34;
extern char DAT_08bb10a8[];
extern ElementPool<124> DAT_08bedbf8;
extern "C" void FUN_08898294(ElementPool<124> *, int, bool);
extern "C" void FUN_08898ed4(Store_0889169c *);

extern "C" void FUN_08898fa8(Store_0889169c *self)
{
    self->vtable = DAT_08bb10a8;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08898294(&DAT_08bedbf8, 0, false);
    FUN_08ad2810(&DAT_08bef8f4);
    self->member.~Mem_0888b898();
    FUN_08898ed4(self);
    DAT_08bedc34 = 0;
    ::operator delete(self);
}
