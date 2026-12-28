/* LBPMATCH module=EBOOT.BIN start=0x08897bd4 end=0x08897c48 symbol=FUN_08897bd4 lang=c++ */
/* Clone of src/eboot/pooled_dtor_08891714.cpp (lbpclone.py tag h1): addresses substituted; exact match verified; names and types await human review. */
#include "lbp/pooled_storage_088872a4.h"

extern Store_08897b58 *DAT_08bedc30;
extern char DAT_08bb1078[];
extern ElementPool<76> DAT_08bedbc8;
extern "C" void FUN_088962e8(ElementPool<76> *pool, int count, bool flag);
extern "C" void FUN_0889738c(Store_08897b58 *self);

extern "C" void FUN_08897bd4(Store_08897b58 *self)
{
    self->vtable = DAT_08bb1078;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_088962e8(&DAT_08bedbc8, 0, false);
    FUN_08ad2810(&DAT_08bef8f4);
    self->member.~Mem_0888b898();
    FUN_0889738c(self);
    DAT_08bedc30 = 0;
}
