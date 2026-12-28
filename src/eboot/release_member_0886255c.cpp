/* LBPMATCH module=EBOOT.BIN start=0x0886255c end=0x088625e8 symbol=FUN_0886255c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, GPT-6.3 Astra), exact match verified, names and types await human review. */
#include "lbp/locked_delete_ref.h"

struct Owner_0886255c {
    void **vptr;
    char unk_04[460];
    LockedDeleteRef *member;
};
extern void *DAT_08bafb68[];
extern "C" void FUN_0885c9f8(void *);

extern "C" void FUN_0886255c(Owner_0886255c *self)
{
    self->vptr = DAT_08bafb68;
    releaseLockedRef(self->member);
    FUN_0885c9f8(self);
}
