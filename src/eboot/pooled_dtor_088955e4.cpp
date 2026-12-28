/* LBPMATCH module=EBOOT.BIN start=0x088955e4 end=0x08895658 symbol=FUN_088955e4 lang=c++ */
/* Clone of src/eboot/pooled_dtor_0888732c.cpp (lbpclone.py tag h1): addresses substituted; exact match verified; names and types await human review. */
#include "lbp/pooled_storage_088872a4.h"

extern Store_088872a4 *DAT_08bedd88;
extern char DAT_08bb1048[];
extern ElementPool<228> DAT_08bedd68;
extern "C" void FUN_088938cc(ElementPool<228> *pool, int count, bool flag);
extern "C" void FUN_08894ad0(Store_088872a4 *self);

extern "C" void FUN_088955e4(Store_088872a4 *self)
{
    self->vtable = DAT_08bb1048;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_088938cc(&DAT_08bedd68, 0, false);
    FUN_08ad2810(&DAT_08bef8f4);
    self->member.~Mem_0888b898();
    FUN_08894ad0(self);
    DAT_08bedd88 = 0;
}
