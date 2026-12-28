/* LBPMATCH module=EBOOT.BIN start=0x089313d0 end=0x089314d4 symbol=FUN_089313d0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/FUN_0887378c.cpp; redraft by lbp22ta, Codex GPT-6, from supplied diff, unverified; names and types await human review. */
#include "lbp/service_types.h"
struct Service_089313d0 : LockedRef {
    char unk_08[32];
    TbService *service;
    char padding[16];
    int context;
};
extern "C" TbLookup<Service_089313d0> *FUN_0892fc0c(void *, int *);

extern "C" int FUN_089313d0(void *, int argument, int id)
{
    TbRegistry *registry = DAT_08bedb14;
    FUN_08ad3088(&registry->lock);
    int key = id;
    Service_089313d0 *entry = FUN_0892fc0c(registry->large, &key)->value;
    return invokeService(entry, argument, &registry->lock);
}
