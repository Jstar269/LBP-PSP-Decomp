/* LBPMATCH module=EBOOT.BIN start=0x08864b30 end=0x08864c3c symbol=FUN_08864b30 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_0887fcf0_0887fcf0.cpp; exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

struct Result_08864b30 : PostedRef { char unk_08[40]; PostedRef *value; };
struct Owner_08864b30 { char unk_00[208]; PostedRef *value; };
extern "C" void FUN_088917a0();
extern "C" void FUN_0885cacc(Result_08864b30 **, void *);

extern "C" void FUN_08864b30(Owner_08864b30 *self)
{
    FUN_088917a0();
    Result_08864b30 *result;
    FUN_0885cacc(&result, self);
    assignMessage(self->value, result->value);
    releaseMessage(result);
}
