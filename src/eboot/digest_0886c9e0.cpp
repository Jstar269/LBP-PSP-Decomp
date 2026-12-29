/* LBPMATCH module=EBOOT.BIN start=0x0886c9e0 end=0x0886cb2c symbol=FUN_0886c9e0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_0887fcf0_0887fcf0.cpp; exact match verified; names and types await human review. */
#include "lbp/hash_context_08af767c.h"
#include "lbp/locked_message_ref.h"
struct Digest_0886c9e0 : LockedRef { unsigned unk_08; unsigned char bytes[20]; };
struct Owner_0886c9e0 { char unk_00[20]; Digest_0886c9e0 *digest; };
extern "C" void FUN_08855b64(Digest_0886c9e0 **);

extern "C" void FUN_0886c9e0(Owner_0886c9e0 *self, const void *data, unsigned length)
{
    Digest_0886c9e0 *result;
    HashContext_08af767c context;
    FUN_08855b64(&result);
    Digest_0886c9e0 *target = result;
    FUN_08af767c(&context);
    FUN_08af72b0(&context, data, length);
    FUN_08af7480(&context, target->bytes);
    assignMessage(self->digest, result);
    releaseMessage(result);
}
