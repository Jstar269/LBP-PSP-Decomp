/* LBPMATCH module=EBOOT.BIN start=0x08857f50 end=0x08857fd4 symbol=FUN_08857f50 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, GPT-6.3 Astra), exact match verified, names and types await human review. */
#include "lbp/locked_delete_ref.h"

struct Owner_08857f50 {
    char unk_00[680];
    LockedDeleteRef *member;
};

extern "C" void FUN_08857f50(void *, unsigned *result, Owner_08857f50 *owner)
{
    LockedDeleteRef *old = owner->member;
    owner->member = 0;
    releaseLockedRef(old);
    *result = 0;
}
