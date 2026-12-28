/* LBPMATCH module=EBOOT.BIN start=0x0886c9e0 end=0x0886cb2c symbol=FUN_0886c9e0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_0887fcf0_0887fcf0.cpp; exact match verified; names and types await human review. */
#include "lbp/locked_message_ref.h"
struct Digest_0886c9e0 : LockedRef { unsigned unk_08; unsigned char bytes[16]; };
struct Owner_0886c9e0 { char unk_00[20]; Digest_0886c9e0 *digest; };
struct Context_0886c9e0 { unsigned long long length; unsigned words[24]; };
extern "C" void FUN_08855b64(Digest_0886c9e0 **);
extern "C" void FUN_08af767c(Context_0886c9e0 *);
extern "C" void FUN_08af72b0(Context_0886c9e0 *, const void *, unsigned);
extern "C" void FUN_08af7480(Context_0886c9e0 *, unsigned char *);

extern "C" void FUN_0886c9e0(Owner_0886c9e0 *self, const void *data, unsigned length)
{
    Digest_0886c9e0 *result;
    Context_0886c9e0 context;
    FUN_08855b64(&result);
    Digest_0886c9e0 *target = result;
    FUN_08af767c(&context);
    FUN_08af72b0(&context, data, length);
    FUN_08af7480(&context, target->bytes);
    assignMessage(self->digest, result);
    releaseMessage(result);
}
