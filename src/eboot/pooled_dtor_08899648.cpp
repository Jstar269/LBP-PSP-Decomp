/* LBPMATCH module=EBOOT.BIN start=0x08899648 end=0x088996bc symbol=FUN_08899648 lang=c++ */
/* Clone of src/eboot/pooled_dtor_08891714.cpp (lbpclone.py tag h1): addresses substituted; exact match verified; names and types await human review. */
#include "lbp/pooled_storage_088872a4.h"

extern Store_0889169c *DAT_08bedc34;
extern char DAT_08bb10a8[];
extern ElementPool<68> DAT_08bedbf8;
extern "C" void FUN_08898294(ElementPool<68> *pool, int count, bool flag);
extern "C" void FUN_08898ed4(Store_0889169c *self);

extern "C" void FUN_08899648(Store_0889169c *self)
{
    self->vtable = DAT_08bb10a8;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08898294(&DAT_08bedbf8, 0, false);
    FUN_08ad2810(&DAT_08bef8f4);
    self->member.~Mem_0888b898();
    FUN_08898ed4(self);
    DAT_08bedc34 = 0;
}
